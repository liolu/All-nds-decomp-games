/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    u16 v[4];
} Entry44;

extern Entry44 data_021c09a0[];

s32 func_02042f74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 old;
    Entry44 *e;

    e = &data_021c09a0[arg1];
    old = e->v[arg2];
    e->v[arg2] += arg4;
    if (arg3 > 0) {
        if (e->v[arg2] > arg3) {
            e->v[arg2] = (u8) arg3;
        }
    }
    return e->v[arg2] - old;
}
