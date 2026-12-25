#include <inttypes.h>
#include <stdio.h>
#include <string.h>

#include "softerspace_nested.inc"

static uint64_t fnv64(uint64_t h, uint64_t v) {
    for (int i = 0; i < 8; i++) {
        h ^= (v >> (i * 8)) & 0xFFu;
        h *= 1099511628211ULL;
    }
    return h;
}

int main(void) {
    softerspace_cursor w;
    memset(&w, 0, sizeof(w));
    w.root[0] = UINT64_C(0x534f465453504335);
    w.pos[0] = -1000; w.pos[1] = 2500;
    w.vel[0] = 37;    w.vel[1] = -19;
    w.phase[0] = 101; w.phase[1] = 202;
    w.lane[0] = UINT64_C(0x3f8000003f800000);
    w.lane[1] = UINT64_C(0x3f8000003f800000);
    const softerspace_cursor orig = w;

    const int64_t sum_vel = w.vel[0] + w.vel[1];
    const int64_t sum_phase = w.phase[0] + w.phase[1];
    uint64_t digest = 1469598103934665603ULL;

    for (int i = 0; i < 256; i++) {
        const int64_t dv = (i * 13) - 1000;
        const int64_t dphi = (i * 29) - 2000;
        school_couple(&w, dv, dphi);
        /* Theorem school_couple_conserves_momentum: sum of vel and sum of phase strictly invariant */
        if (w.vel[0] + w.vel[1] != sum_vel || w.phase[0] + w.phase[1] != sum_phase) return 1;

        kinetic_drift(&w, 3);
        const uint64_t law0 = UINT64_C(0x0012345600654321) ^ (uint64_t)i;
        const uint64_t law1 = UINT64_C(0x0077777700111111) ^ ((uint64_t)i << 8);
        const uint64_t surp0 = (i & 7) ? 0ULL : UINT64_C(0x0000000f00000001);
        const uint64_t surp1 = (i & 7) ? 0ULL : UINT64_C(0x0000000300000007);
        shannon_overlay(&w, (int64_t)law0, (int64_t)law1, (int64_t)surp0, (int64_t)surp1);
        nest_clock(&w, 1, -2, (int64_t)(UINT64_C(0x9e3779b9) ^ (uint64_t)i));

        digest = fnv64(digest, w.root[0] ^ (uint64_t)w.pos[0] ^ w.lane[0]);
    }

    for (int i = 255; i >= 0; i--) {
        const int64_t dv = (i * 13) - 1000;
        const int64_t dphi = (i * 29) - 2000;
        const uint64_t law0 = UINT64_C(0x0012345600654321) ^ (uint64_t)i;
        const uint64_t law1 = UINT64_C(0x0077777700111111) ^ ((uint64_t)i << 8);
        const uint64_t surp0 = (i & 7) ? 0ULL : UINT64_C(0x0000000f00000001);
        const uint64_t surp1 = (i & 7) ? 0ULL : UINT64_C(0x0000000300000007);
        nest_clock_back(&w, 1, -2, (int64_t)(UINT64_C(0x9e3779b9) ^ (uint64_t)i));
        shannon_overlay_back(&w, (int64_t)law0, (int64_t)law1, (int64_t)surp0, (int64_t)surp1);
        kinetic_drift_back(&w, 3);
        school_couple_back(&w, dv, dphi);
    }
    if (memcmp(&w, &orig, sizeof(w)) != 0) return 2;

    printf("%zu bytes, 256 nested softerspace kinetic/shannon steps, %016" PRIx64 ", returned\n",
           sizeof(softerspace_cursor), digest);
    return 0;
}
