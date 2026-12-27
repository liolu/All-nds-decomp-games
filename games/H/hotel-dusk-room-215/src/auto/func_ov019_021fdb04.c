#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x3AC];
    s32 x;
    s32 y;
} Obj;

f32 func_0202583c(void *, s32);
f32 func_02025860(void *, s32);
s32 func_0202596c(void *, s32, s32);

s32 func_ov019_021fdb04(Obj *self, f32 x, f32 y) {
    f32 px[4];
    f32 py[4];
    u8 hits[4];
    f32 ox;
    f32 oy;
    s32 i;

    ox    = (f32) self->x / 4096.0f - func_0202583c(self->ctx, 0);
    oy    = (f32) self->y / 4096.0f - func_02025860(self->ctx, 0);
    px[0] = ox + func_0202583c(self->ctx, 0x34);
    py[0] = oy + func_02025860(self->ctx, 0x2C);
    px[1] = ox + func_0202583c(self->ctx, 0x94);
    py[1] = oy + func_02025860(self->ctx, 0x84);
    px[2] = ox + func_0202583c(self->ctx, 0xA4);
    py[2] = oy + func_02025860(self->ctx, 0x72);
    px[3] = ox + func_0202583c(self->ctx, 0x43);
    py[3] = oy + func_02025860(self->ctx, 0x1C);
    for (i = 0; i < 4; i++) {
        f32 ax = x - px[i];
        f32 ay = y - py[i];
        f32 bx = px[func_0202596c(self->ctx, i + 1, 4)] - px[i];
        f32 by = py[func_0202596c(self->ctx, i + 1, 4)] - py[i];
        if (ax * by - ay * bx <= 0.0f) {
            hits[i] = 1;
        } else {
            hits[i] = 0;
        }
    }
    return hits[0] && hits[1] && hits[2] && hits[3] ? 1 : 0;
}
