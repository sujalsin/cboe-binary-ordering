## NextGen Order Protocol CodeGen

An industry-grade code generation toolkit for binary order-entry style protocols. It ingests a YAML spec and emits modern, testable C++ encoders/decoders, streams, and handlers. Designed to showcase low-latency systems engineering for recruiting and interview settings (e.g., HRT new grad SWE roles).

Highlights
- Protocol-aware codegen from YAML: messages, groups, enums, optionals via bitfields
- Zero-overhead style C++: contiguous buffers, no dynamic allocation on hot paths
- Status-driven error model with buffer bounds checks
- Hex stream printers and round-trip validation helpers
- Fully test-first: unit, property, and golden tests
- Extensible templates; plug in any binary spec

Quick start
- Edit `specs/new_order_protocol.yaml`
- Generate: `python3 generator/generate_codec.py -c specs/new_order_protocol.yaml --create`
- Build tests: `cmake -S . -B build && cmake --build build`
- Run tests: `ctest --test-dir build -V`

Structure
- `generator/` Jinja2 templates and generator script
- `include/common/` shared utilities (`status.h`, `utils.h`)
- `specs/` YAML protocol specs
- `codec/` generated C++ output
- `tests/` unit and integration tests
- `docs/` business, problem, technical overviews, journal, and recruiting artifacts

Notes
- Docs are Markdown-first. Convert to PDF with pandoc: `make docs` (see `docs/Makefile`).
- This repo avoids external deps for portability; Catch2/GTest can be added if needed.


