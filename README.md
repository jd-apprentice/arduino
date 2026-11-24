# Arduino Embedded Roadmap

Practice repository turned into a complete, hands-on engineering curriculum: from GPIO fundamentals on the Arduino UNO R3 to an integrated monitoring-and-control prototype with a backend gateway.

## Start here

1. Read [ROADMAP.md](ROADMAP.md) for the full 12-week plan, milestones, and issue order.
2. Read [docs/safety.md](docs/safety.md) before wiring anything.
3. Open issue [F00] (environment setup) and work sequentially; each issue lists its prerequisites.
4. Track progress through GitHub Milestones M00-M07.

## Layout

- `projects/` - one folder per P-project (`P01-led-controller`, ...) plus `foundations/`.
- `docs/` - safety, electronics, protocols, datasheets, glossary.
- `schematics/` - wiring diagrams per project.
- `experiments/` - scratch tests and drafts.
- `notes/` - personal lab notes and lessons learned.

## Build

Requires `arduino-cli`. Per-project flow via Make:

```bash
make build project_name=P01-led-controller
make upload project_name=P01-led-controller PORT=/dev/ttyUSB0
```

See [CONTRIBUTING.md](CONTRIBUTING.md) for branches, commits, and per-project documentation rules.

## Hardware

Arduino UNO R3 starter kit only. No additional purchases required. If a module revision differs from tutorials, verify its pinout and specs before wiring (see issue [F02]).
