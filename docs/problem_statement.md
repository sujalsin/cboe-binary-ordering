### Problem Statement

Low-latency trading systems must ingest, validate, and emit binary protocol messages at microsecond scales. Traditional hand-written encoders/decoders are error-prone, hard to evolve, and costly to test across spec updates.

Requirements
- Strict protocol compliance with evolving specs
- Minimal allocations and predictable memory access patterns
- Recoverable error handling and traceability
- Comprehensive, automated testing across message space

Goal
- Build a code generation system from a single YAML spec that outputs production-ready C++ models, encoders, decoders, and streams with a test-first philosophy.


