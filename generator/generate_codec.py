import argparse
import os
import shutil
import sys

import yaml
from jinja2 import Environment, FileSystemLoader

TEMPLATE_FILES = [
    "tmpl.Msgs.hpp.jinja2",
    "tmpl.Encoder.hpp.jinja2",
    "tmpl.Decoder.hpp.jinja2",
    "tmpl.Stream.hpp.jinja2",
]


def _get_details(config_file: str):
    name = os.path.splitext(os.path.basename(config_file))[0].upper()
    parts = name.split("_")
    exchange = parts[0] if parts else "GEN"
    protocol = parts[1] if len(parts) > 1 else "PROTO"
    version = "_".join(parts[2:]) if len(parts) > 2 else "V1"
    return exchange, protocol, version


def create_files(config_file: str, preview: bool = False, create: bool = False):
    with open(config_file, "r") as f:
        yaml_data = yaml.safe_load(f)

    exchange, protocol, version = _get_details(config_file)

    base_dir = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "codec"))
    spec_dst = os.path.join(base_dir, "spec", f"{exchange}_{protocol}_{version}")
    os.makedirs(spec_dst, exist_ok=True)
    shutil.copy(config_file, os.path.join(spec_dst, os.path.basename(config_file)))

    env = Environment(
        loader=FileSystemLoader(os.path.join(os.path.dirname(__file__), "templates")),
        extensions=["jinja2.ext.do"],
        trim_blocks=True,
        lstrip_blocks=True,
    )

    for tfile in TEMPLATE_FILES:
        template = env.get_template(tfile)
        stem = tfile.split(".")[1]
        output_file = os.path.join(base_dir, f"{stem}.hpp")
        if preview:
            print(output_file)
        if create:
            os.makedirs(os.path.dirname(output_file), exist_ok=True)
            with open(output_file, "w") as out:
                out.write(template.render(yamlData=yaml_data))


def main():
    parser = argparse.ArgumentParser(description="NextGen Protocol Code Generator")
    parser.add_argument("-c", "--config", required=True, help="Path to YAML spec")
    parser.add_argument("-n", "--preview", action="store_true", help="Preview output files")
    parser.add_argument("--create", action="store_true", help="Generate files")
    args = parser.parse_args()

    if not os.path.isfile(args.config):
        print(f"Error: Config `{args.config}` does not exist.", file=sys.stderr)
        sys.exit(2)

    if args.preview or args.create:
        create_files(args.config, args.preview, args.create)


if __name__ == "__main__":
    main()


