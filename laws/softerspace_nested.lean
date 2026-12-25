import glean.speak
open glean

/-! canonical closed-world nested softerspace cursor law for draft-lmtlssss-softspace-05.
    fits strictly within the fixed 4,096-byte boundary (88 bytes at every nesting depth).
    realizes proofs/lean/kinetic_school.lean directly:
      - school_couple: exact momentum & phase conserving two-member pod alignment
      - shannon_overlay: Pass H generative manifold law XOR sparse N2 boundary surprise
      - nest_clock: signed nested clock advance with child branch exchange -/

world softerspace_cursor nested where
  registers
    root[k < 1]  : u64
    clock[k < 2] : i64
    pos[k < 2]   : i64
    vel[k < 2]   : i64
    phase[k < 2] : i64
    lane[k < 2]  : u64

/-- reversible school-of-fish coupling matching school_couple_fwd / school_couple_rev -/
law school_couple(dv, dphi) of softerspace_cursor {
  vel[0] += dv
  vel[1] -= dv
  phase[0] += dphi
  phase[1] -= dphi
}

/-- reversible kinetic drift on valid position pair -/
law kinetic_drift(dt) of softerspace_cursor {
  pos[0] += vel[0] * dt
  pos[1] += vel[1] * dt
}

/-- reversible Shannon law-plus-surprise Pass H carrier overlay (zero residual for predictable flow) -/
law shannon_overlay(law0, law1, surp0, surp1) of softerspace_cursor {
  lane[0] ^= law0 ^ surp0
  lane[1] ^= law1 ^ surp1
}

/-- nested softerspace signed-clock advance and child coordinate split exchange -/
law nest_clock(dt_outer, dt_inner, root_delta) of softerspace_cursor {
  root[0] ^= root_delta
  clock[0] += dt_outer
  clock[1] += dt_inner
  pos[0] <-> pos[1]
  vel[0] <-> vel[1]
  phase[0] <-> phase[1]
}

def main : IO Unit := speak "" softerspace_cursor [school_couple.c, kinetic_drift.c, shannon_overlay.c, nest_clock.c]
