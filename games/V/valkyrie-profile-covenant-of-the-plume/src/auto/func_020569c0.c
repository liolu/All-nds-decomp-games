/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u8 *base;
    s32 cnt;
} Mid;

typedef struct {
    s32 w[4];
} Quad;

typedef struct {
    u8 unk_00[0xA4];
    s32 a4;
    s32 a8;
    s32 ac;
    u8 unk_B0[0x3C];
    u16 flags;
    u8 unk_EE[0x1A];
    Mid *mid;
    s32 out[4];
} Obj;

void func_02063158(Obj *o);
s32 func_02001108(void *p);

static inline void Set(s32 *out, s32 x, s32 y, s32 z, s32 w) {
    out[0] = x;
    out[1] = y;
    out[2] = z;
    out[3] = w;
}

void func_020569c0(Obj *arg0) {
    Obj *self;
    Mid *mid;
    Quad *q;
    s32 t5;
    s32 t3;

    self = arg0;
    func_02063158(self);
    mid = self->mid;
    if (mid == 0) {
        return;
    }
    if (mid->cnt != 0) {
        q = (Quad *) (mid->base + 0x10);
    } else {
        q = 0;
    }
    if (self->flags & 0x1C) {
        t5 = func_02001108(q);
        t3 = func_02001108(&self->a4);
        Set(self->out, self->a4, self->a8, self->ac, t3 + t5 + q->w[3]);
        return;
    }
    self->out[0] = q->w[0];
    self->out[1] = q->w[1];
    self->out[2] = q->w[2];
    self->out[3] = q->w[3];
}
