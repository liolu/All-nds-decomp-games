/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 index;
    s32 table[56];
} Rand;
extern Rand data_020b8aac;
extern s32 data_020b8ab0[];

static inline void Mix(void) {
    s32 i;

    for (i = 1; i <= 24; i++) {
        data_020b8ab0[i] -= data_020b8ab0[i + 31];
    }
    for (i = 25; i <= 55; i++) {
        data_020b8ab0[i] -= data_020b8ab0[i - 24];
    }
}

void func_0204ed1c(s32 seed) {
    s32 mj;
    s32 mk;
    s32 i;
    s32 ii;

    data_020b8aac.table[55] = seed;
    mj                      = seed;
    mk                      = 1;
    for (i = 1; i <= 54; i++) {
        ii                = (21 * i) % 55;
        data_020b8ab0[ii] = mk;
        mk                = mj - mk;
        mj                = data_020b8ab0[ii];
    }
    Mix();
    Mix();
    Mix();
    data_020b8aac.index = 55;
}
