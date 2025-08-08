### Technical Overview

Architecture
- Generator (Python + Jinja2): reads YAML and emits `Msgs.hpp`, `Encoder.hpp`, `Decoder.hpp`, `Stream.hpp`
- Runtime headers: `common/status.h`, `common/utils.h`
- Generated codec: namespaced by `EXCHANGE/PROTO/VERSION`
- Tests: CMake + ctest, golden vectors and roundtrip checks

Encoding/Decoding
- Struct-like classes with getters/setters and typed enums
- Optional fields expressed via trailing bitfield groups
- Encoder writes directly into user-supplied buffers with bounds checks
- Decoder reads from a byte span and verifies constants and enum domains

Performance
- No heap in hot paths; contiguous arrays and POD fields
- Early-exit on error; status propagated without exceptions
- Friendly to cache lines and prefetching; avoids virtual calls

Testing Strategy
- Unit tests for accessors and enum validation
- Roundtrip tests: decode -> encode == original (golden)
- Property tests: random field populations under constraints
- Negative tests: truncated buffers, invalid enums, wrong constants

Extensibility
- Add new messages/groups in YAML; re-generate
- Plug-in handlers for I/O, logging, and telemetry
- Optional: Python bindings via pybind11 for integration testing


