# Contributing

## Branches

One branch per project: `feature/p01-led-controller`, `fix/...`, `docs/...`.

## Commits

Conventional Commits: `feat(p01): ...`, `fix(p12): ...`, `docs: ...`, `refactor: ...`. Never mix dependency upgrades with functional changes.

## Per-project checklist

- [ ] Builds clean via `make build project_name=<folder>`.
- [ ] No compiler warnings; SRAM impact noted for M05+.
- [ ] `projects/<folder>/README.md` follows the template (objective, wiring, pin table, usage, tests, lessons).
- [ ] Schematic in `schematics/`, prototype photos, test table, Serial captures.
- [ ] Close the GitHub issue only when all acceptance criteria are checked.

## Safety

Read `docs/safety.md` first. Power off while rewiring. Verify pinout and polarity before powering. Low-voltage DC only.
