# Lumix DMC-GX8 — Firmware Analysis (Read-Only)

- **Firmware**: `GX8__V22.bin (v2.20 / 0x0220)`
- **Format / Security**: encMode=3 / hashMode=3 (ECDSA P-256 signed)
- **Partitions**: 23 partitions (5 plain `flg=2`, 18 encrypted `flg=3`)
- **Status**: **Read-Only** — Container & partition table inspected with [open-camera-firmware](https://github.com/iampaulc/open-camera-firmware). Plain `flg=2` partitions unpacked and exported via Ghidra headless; `flg=3` code partitions require the per-model AES-128 key (and ECDSA P-256 blocks custom flashing).
