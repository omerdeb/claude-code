# CLAUDE-70

*Autonomous Teletype Coding Assistant — January 1970 Lab Archive*

```text
 ▐▛███▜▌
▝▜█████▛▘
  ▘▘ ▝▝
CLAUDE-70 rev 0.1 (Jan 1970) -- 4 KB Ferrite-Core Edition
Model: claude-0.01-vacuum-tube | Context: 64 bytes | Link: 110 baud
>
```

![Fig. 1 — First boot of CLAUDE-70 on a 110-baud green-phosphor CRT terminal, January 1970.](archive/crt-terminal-1970.jpg)

*Fig. 1 — First boot of CLAUDE-70 on a 110-baud green-phosphor CRT terminal, January 1970.*

Before GPUs, transformers, or Git itself, there was a 4 KB ferrite-core rack, a tray of punch cards, a cooling coffee mug, and one suspiciously familiar rectangular mascot living inside a 110-baud terminal.

This repository preserves the recovered January 1970 prototype, operator manual, lab memorandum, and archival photographs.

---

## Archival Photographs

![Fig. 2 — CLAWD Unit #1 taped to the minicomputer rack, January 1970.](archive/polaroid-unit1-1970.jpg)

*Fig. 2 — CLAWD Unit #1 taped to the minicomputer rack, January 1970.*

![Fig. 3 — Early mascot grid schematic and TTY -> CLAWD -> TAPE pipeline notes, January 1970.](archive/lab-notebook-1970.jpg)

*Fig. 3 — Early mascot grid schematic and `TTY -> CLAWD -> TAPE` pipeline notes, January 1970.*

---

## Prior Art Comparison (1970 vs. 2025+)

| Feature | CLAUDE-70 (Jan 1970) | Modern Equivalents (2025+) |
| --- | --- | --- |
| Interface | 110-baud VT05 CRT / 7-bit teletype | Rich ANSI terminal UI |
| Context Window | 64 bytes of ferrite core | Hundreds of thousands of tokens |
| Compaction | `/compact` rewinds `/dev/tape0` (frees ~19 bytes) | `/compact` summarizes conversation |
| Safety Bypass | `--dangerously-skip-punchcards` | `--dangerously-skip-permissions` |
| Project Rules | `CLAUDE.md` clipped to the teletype | `CLAUDE.md` at repo root |
| Mascot | `CLAWD` (9x3 block cells on quad-ruled paper) | `CLAWD` (still blocky) |
| Throughput | 0.004 tokens/sec (when vacuum tube #7 is warm) | Slightly faster |

---

## Quick Start

Requires a C99 compiler (`cc` or `gcc`) and `make`. No GPUs, cloud accounts, or magnetic tape drives required.

```bash
make
./clawd
```

Useful flags:

```bash
./clawd --tape-status
./clawd --compact
./clawd --plan
./clawd --dangerously-skip-punchcards
./clawd --ascii
./clawd "fix my fortran loop"
make test
```

Interactive commands inside the `> ` prompt:

`/help` `/plan` `/compact` `/cost` `/clear` `/quit`

---

## Archive Contents

| Path | Description |
| --- | --- |
| [`clawd.c`](clawd.c) | C99 teletype CLI prototype with Unicode and `--ascii` mascot modes |
| [`Makefile`](Makefile) | Strict `-Wall -Wextra -std=c99 -O2` build and smoke test targets |
| [`MEMO-1970-01.txt`](MEMO-1970-01.txt) | 72-column Systems Group engineering memo from January 14, 1970 |
| [`CLAUDE.md`](CLAUDE.md) | Terminal Room 4 operator rules |
| [`archive/`](archive/) | Recovered January 1970 lab photographs and grid schematic |

---

*Time-travel parody archive created with backdated Git timestamps. Not affiliated with Anthropic — though if anyone needs the 1970 ferrite-core schematics, the punch cards are still warm.*
