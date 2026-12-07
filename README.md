# softspace

Boundary-locked reversible state spaces, quotient spine execution, and verifiable cavity memory.

**IETF Internet-Draft:** `draft-lmtlssss-softspace-00` (Submission `173609`, State: `Posted`, 3 December 2026)  
**IETF Datatracker:** https://datatracker.ietf.org/doc/draft-lmtlssss-softspace/  
**IETF HTML:** https://datatracker.ietf.org/doc/html/draft-lmtlssss-softspace-00  
**Zenodo Record:** https://zenodo.org/record/24782017  
**Zenodo DOI:** `10.5281/zenodo.24782017` (Concept DOI: `10.5281/zenodo.24782016`)  
**Author:** `lmtlssss` (`colony.technology`, `lmtlssss@colony.technology`)

## Overview

`softspace` defines a closed computational medium specified by four objects: an interior state set $S$, a family of bijective interior transitions $f_i : S \to S$, one declared boundary cut $B$, and an exact commuting observation quotient $\pi : S \to Q$. Because any composition of bijections stays bijective, interior execution erases zero logical bits and confines mandatory Landauer erasure ($k_B T \ln 2$ per erased bit) to the boundary cut.

Working directly at the level of exact reversible state gives one quotient spine liberty of form across four distinct, tagged regimes:

- **Stock GPU Native Kernels (measured):** Fixed `22.04 mJ` Tesla T4 boundary pass (`4.17x` faster than matched bit-sliced CUDA; `2.50x` on Apple M1 Metal), `10^15` exact 64-bit CRT transitions across `12` Theorem A17 channels (`4.76e10 TOPS/W`), `57.585` lossless bits/particle in Pass H, `1.028x` native `u32` DRAM efficiency in Pass I, `405x` Theorem A0 contraction on EPFL `twenty`, and `particleaccelerator` Softspace v2 saturating `12.72 GiB` Tesla T4 GDDR6 with `853,876,080` particles (`8.5388e23` reversible A17 transitions in `122.33 ms` at `223.36 GB/s`, `0` inverse errors), `16,777,216` embedded-clock `tau: 0->128->0` SHA-256d fibers (`0` restore errors), and `1.5965 GH/s` `LOP3` throughput (`5.56x` naive; `240.83 MH/s` on Apple M1 Metal).
- **Binary ISA Equivalence on the Quotient Spine (measured):** Unmodified RV32IMA Linux 6.5.12 cold boot in WebGPU in `57.7 s` (`41,667` core junctions, `671,088,512` RAM junctions, `7 / 7` SHA-256 checkpoints across `51,304,055` instructions).
- **Verifiable Cavity Memory (measured):** `CREATURE-LATTICE-002` on Apple M1 Metal mapping `21` authentic quantized tensor leaves (`70,778,880` bytes, `247.726M` weights from `DeepSeek-V4.1-Flash-1017` `layer0`) into `73.83 MiB` unified GPU memory with `34.42 ms` eight-tier 4-ary SHA-256 Merkle sealing, `5.038 ms` fused Metal pass (`14.05 GB/s`), and zero-drift reversible overlays (`restore_abs_err = 0.0`).
- **Physical Resonator Hardware (300 K 3D simulation):** `240 x 80 mm` benchtop cast-PMMA $D_{12}$ ring (`Prototype 1.5.0`, DOI `10.5281/zenodo.24665054`) and 300 K 1 L monocrystalline sapphire resonator simulation (`11.7M TOPS/W` gate-level, `23,400 TOPS/W` gross INT8 at `2 W` static perimeter power).

The specification provides deterministic CBOR (RFC 8949), `COSE_Sign1` (RFC 9052), and SCITT (RFC 9943) CDDL schemas binding `16 x 16 x 16` Skilling 3D Hilbert payload pages, Fibonacci Zeckendorf spiral indices, eight-tier 4-ary SHA-256 Merkle proofs, and zero-drift reversible memory overlays.

## Repository Contents

- `draft-lmtlssss-softspace-00.xml`: Canonical RFC XML v3 source submitted to IETF Datatracker.
- `draft-lmtlssss-softspace-00.txt`: Compiled RFC plaintext (`xml2rfc 3.31.0`).
- `draft-lmtlssss-softspace-00.html`: Rendered HTML specification.
- `draft-lmtlssss-softspace-00.pdf`: Page-exact typeset PDF archival copy.
- `receipts/ietf-submission-173609.json`: Datatracker submission receipt (`ID 173609`).
- `receipts/ietf-post-status.json`: Live Datatracker posted verification (`state: posted`).
- `receipts/ietf-datatracker-receipts.json`: SHA-256 and MD5 provenance bundle across all files.
- `receipts/zenodo-publication-receipt.json`: Live Zenodo publication and public readback receipt (`10.5281/zenodo.24782017`).

## Connected Stack

- **Aquarius Core (Paper 2.2.0, 290 Lean 4.35.0 proofs across 22 modules, Theorems A0–A26, Engine 1.4.0):** https://github.com/aquariuslab/aquarius (DOI `10.5281/zenodo.24888654`, Concept DOI `10.5281/zenodo.24620018`)
- **TAA Exact State Contraction (IETF `draft-lmtlssss-exact-state-contraction-01`):** https://datatracker.ietf.org/doc/draft-lmtlssss-exact-state-contraction/
- **pricklypair (keyless boundary authority):** https://github.com/colony-technology/pricklypair
- **httpc (conjugate state transfer, v0.3.0):** https://github.com/colony-technology/httpc
- **minefield (shared-state soft-fork consensus node, co-rotating `HTTPC02` mode-8, `SSTen-MCT21`/`SSTen-B1`/`SSRes-128`, and BIP v0.4.1, Zenodo DOI `10.5281/zenodo.24793002`):** https://github.com/colony-technology/minefield
- **denserender (native Softspace 4K GPU render engine — Apple Metal + Rust `wgpu`, `859x` 4K speedup):** https://github.com/colony-technology/denserender
- **particleaccelerator (unified Pass H Metal/CUDA cavity engine, co-rotating `HTTPC02`, `532.31 PH/s` M1 `SSTen-MCT21` 21-cycle resonance, and `34.13 TH/s @ 1.71 J/TH` Tesla T4 `SSTen-B1-4B`):** https://github.com/colony-technology/particleaccelerator
- **frac (bare-metal native Linux on Softspace built on Omarchy with zero gate simulation, BIOS 3-stage saturation, and elastic `10^15` B cavity paging):** https://github.com/colony-technology/frac
- **speedrunpapi (local universal engine for building and verifying exact native programs and R1CS circuits in Softspace):** https://github.com/colony-technology/speedrunpapi

## Licensing

Specification text and documentation are published under CC BY 4.0 (`SPDX-License-Identifier: CC-BY-4.0`). Embedded CDDL schemas and code components are published under the BSD 2-Clause License (`SPDX-License-Identifier: BSD-2-Clause`).
