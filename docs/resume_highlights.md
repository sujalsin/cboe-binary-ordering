### Resume Highlights (tailored for HRT)

- Protocol & Networking: Built a binary protocol code generator (YAML → C++). Implemented parsing/serialization, optional bitfield gating, and typed enums. Added hex-stream utilities and golden vector tests.
- Performance Engineering: Zero-copy style encoding with contiguous buffers and bound checks; avoided heap allocation on hot paths; microbenchmarked encode/decode latency.
- Concurrency & Systems: Designed codec to be thread-friendly (no globals, no hidden state), ready for split RX/TX threads; documented NUMA/core pinning guidance and socket tuning.
- Reliability & Correctness: Strict status-driven error model (BUFFER_OVERFLOW, NEED_MORE_DATA, INVALID_PAYLOAD, etc.), negative tests for truncation and corruption, golden parity tests.
- Tooling & Debugging: Hex dump printers, reproducible tests, and spec-to-code diffs. Pandoc-generated PDFs for business/problem/technical overviews.

Sample bullet for résumé
- Designed a spec-driven C++ codec for binary order-entry protocols: generated typed message models, encoders/decoders, and streams from YAML; achieved roundtrip parity on golden vectors and microsecond-level latency; added robust error/status handling and comprehensive tests.


