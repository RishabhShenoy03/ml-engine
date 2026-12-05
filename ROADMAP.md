# C++ ML Engine roadmap

Session checkpoint: 5 December 2026 (Singapore; work continued after midnight). Source inspected at commit `6c365cf`.

## Phase 1 — Matrix foundation (in progress)

- [x] Vector-backed row-major Matrix, dimension constructor, checked mutable and const element access.
- [x] Nested initializer-list construction with ragged-row rejection.
- [x] Addition and compound addition.
- [x] Straightforward matrix multiplication and compound multiplication.
- [x] Committed tests check addition and all elements and dimensions of a 2×3 by 3×4 product, including compound multiplication. User reports tests working; not independently run in this review.
- [ ] Add tests for mismatched multiplication and addition dimensions, ragged and empty input, bounds, self-multiplication and unchanged operands. Decide zero-dimension behavior.
- [ ] Make dimension getters usable on const matrices; include `<utility>` explicitly for `std::move`.
- [ ] Review dimension-product overflow and matrix invariants, including moved-from state.
- [ ] Register tests with CTest and run a debug build with assertions enabled; consider sanitizer checks.
- [ ] Add other operations needed for models (e.g. transpose, scalar and elementwise operations) as their use becomes clear.

**Next session:** write the exception and self-multiplication tests first, then address const getters and document zero-dimension behavior. Continue with guided implementation and code review.

## Phase 2 — Linear regression
- Implement and test prediction, loss and gradient descent on a small dataset; check numerical results and document assumptions.

## Phase 3 — Neural network
- Build a small feed-forward network and train XOR; consider handwritten-digit data after that works. Clarify inference/training scope as the design develops.

## Phase 4 — Performance
- Benchmark a correct baseline on the Pi; investigate loop order, locality and blocking, then threading with correctness checks. Record compiler, flags, hardware and timings.

## Phase 5 — Documentation
- Document the design, tests, limitations, experiments and measured results throughout the project.
