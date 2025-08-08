### Build Journal (One Month) — START format implicit

Situation
- Need a robust codegen pipeline for a binary order-entry protocol to reduce integration bugs and improve latency.

Task
- Design templates, YAML schema, and runtime libraries; enforce correctness via tests; deliver recruiter-friendly artifacts.

Action
- Week 1: Modeled YAML schema; wrote `Msgs.hpp` template; added enums/bitfields support; created `status.h` and `utils.h`.
- Week 2: Implemented `Encoder.hpp` and `Decoder.hpp` with safety checks and optional field gating; added stream printer.
- Week 3: Wrote roundtrip and negative tests; created docs; wired CMake and pandoc; tuned structure for clarity.
- Week 4: Benchmarked encode/decode, fixed buffer bound corner-cases, and added golden vector comparison.

Result
- Generated codec compiles cleanly; roundtrip tests pass on goldens; clearly documented; recruiter-ready.

Typical error log (realistic issues students hit)
- Mis-sized buffers → Buffer overflow (StatusEnum::BUFFER_OVERFLOW)
- Odd-length hex inputs → length must be even; decoding fails early
- Enum domain mismatch → INVALID_PAYLOAD on constrained fields
- Missing optional gating → setting fields without bit set; encoded payload diverges
- Off-by-one in group counts → decoder reads past group boundary; NEED_MORE_DATA
- Using `char*` instead of fixed arrays → inadvertent writes; incorrect padding
- Not resetting `Status` between runs → stale state misleads tests
- Wrong endian on multi-byte fields → parity mismatch with goldens

Benchmark notes
- Decoder and encoder measured using chrono high_resolution_clock; microseconds scale
- Guidance: pin sender/receiver threads, set TCP_NODELAY for socket tests, pre-allocate buffers


