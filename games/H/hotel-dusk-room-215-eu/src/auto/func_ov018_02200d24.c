#include "m2c.h"

typedef struct {
    s32 x;
    s32 z;
    s32 depth;
    u8 pad[0x14];
} Entry;

typedef struct {
    u8 pad[0x358];
    Entry e[6];
} Obj;

s32 func_ov018_02200d24(Obj *self, f32 x, f32 y) {
    s32 best = -1;
    s32 i;

    for (i = 0; i < 6; i++) {
        f32 ex = (f32) self->e[i].x / 4096.0f;
        f32 ey = (f32) self->e[i].z / 4096.0f;
        if ((ex - x) * (ex - x) + (ey - y) * (ey - y) < 0.040000003f) {
            if (best == -1) {
                best = i;
            } else if (self->e[i].depth < self->e[best].depth) {
                best = i;
            }
        }
    }
    return best;
}
