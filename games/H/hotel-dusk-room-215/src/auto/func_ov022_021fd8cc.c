#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 unk_14[4];
} Quad;

typedef struct {
    f32 unk_00[4];
    s32 delay;
} Config;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x29C];
    s16 mode;
    s16 state;
    u8 pad_2AC[8];
    s32 timer;
    s32 delay;
    u8 pad_2BC[0x45];
    u8 dragging;
    s32 cur;
    u8 pad_308[0x160];
    s32 unk_468;
    s32 unk_46C;
    s32 unk_470;
    s32 unk_474;
    u8 unk_478;
    Quad quad;
} Obj;

s32 func_02009920(void *);
s32 func_02009960(void *);
s32 func_02009854(void *);
s32 func_020097dc(void *);
void func_0200a060(void *, s32, s32);
void func_0200a2f0(void *, s32, s32, s32);
f32 func_0202583c(void *, s16);
f32 func_02025860(void *, s16);
void func_0202649c(void *, s32);
void func_020264d8(void *, s32);
void func_02026b98(void *, s32);
void func_02026e68(void *, s32);
void func_02064dc4(Obj *);
void func_02064de0(Obj *);
s32 func_020b821c(s32, s32);
s32 func_ov022_021fe1b8(Obj *, f32, f32);
void func_ov022_02201d40(Obj *);
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern Config data_ov022_02201f00;
extern f32 data_ov022_02202060[];

s32 func_ov022_021fd8cc(Obj *self) {
    s16 tx = func_02009920(data_020fd85a);
    s16 ty = func_02009960(data_020fd85a);
    f32 x  = func_0202583c(self->ctx, (s16) (tx / 4) * 4);
    f32 y  = func_02025860(self->ctx, (s16) (ty / 4) * 4);

    self->quad.y = self->quad.x;
    switch (self->state) {
        case 0:
            func_ov022_02201d40(self);
            func_0202649c(self->ctx, -1);
            self->state = 1;
            break;
        case 1:
            if (!self->dragging) {
                if (func_02009854(data_020fd85a)) {
                    s32 id = func_ov022_021fe1b8(self, x, y);

                    if (id != -1) {
                        self->dragging = 1;
                        self->cur      = id;
                        self->quad.dx  = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->quad.x;
                        self->quad.dy  = (s32) (y > 0.0f ? 0.5f + 4096.0f * y : 4096.0f * y - 0.5f) - self->quad.y;
                    }
                }
            } else {
                if (func_020097dc(data_020fd85a)) {
                    if (func_ov022_021fe1b8(self, x, y) != -1) {
                        if (self->quad.x > (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->quad.dx) {
                            if (self->quad.x < 0x2E1) {
                                self->delay  = data_ov022_02201f00.delay;
                                self->quad.x = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->quad.dx;
                                self->quad.y = self->quad.x;
                                if (func_020b821c(0x2C, 2) == 0) {
                                    func_0200a060(data_020fdc60, 2, 0x2C);
                                }
                                self->unk_468 = self->quad.x;
                            } else if (self->delay == 0) {
                                self->delay  = data_ov022_02201f00.delay;
                                self->quad.x = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->quad.dx;
                                self->quad.y = self->quad.x;
                                func_02026e68(self->ctx, 1);
                                if (func_020b821c(0x2C, 2) == 0) {
                                    func_0200a060(data_020fdc60, 2, 0x2C);
                                }
                            } else {
                                self->delay    = 0;
                                self->dragging = 0;
                            }
                        }
                    } else {
                        self->dragging = 0;
                    }
                } else {
                    self->dragging = 0;
                }
                if (self->unk_478 && (f32) self->quad.x / 4096.0f < -0.42f) {
                    func_02026b98(self->ctx, 0x3C);
                    func_0200a2f0(data_020fdc60, -1, 1, 8);
                    func_0200a060(data_020fdc60, 1, 0x1D);
                    func_02064de0(self);
                    func_02026e68(self->ctx, 3);
                    func_020264d8(self->ctx, -1);
                    self->state = 3;
                }
                if (data_ov022_02202060[1] - (f32) self->quad.x / 4096.0f >= data_ov022_02201f00.unk_00[3] - 0.1f) {
                    func_02026b98(self->ctx, 0x3C);
                    func_02026e68(self->ctx, 0);
                    self->state = 2;
                    func_020264d8(self->ctx, -1);
                }
            }
            if (self->delay > 0) {
                self->delay--;
            }
            break;
        case 2:
            self->timer++;
            if (self->timer > 0x78) {
                self->timer = 0;
                func_02064dc4(self);
                self->state = 0;
                self->mode  = 3;
            }
            break;
        case 3:
            self->timer++;
            self->unk_46C += (-0x63D - self->unk_46C) >> 4;
            self->unk_470 = self->unk_46C;
            if (self->timer > 0x78) {
                self->timer = 0;
                self->state = 0;
                self->mode  = 5;
            }
            break;
    }
    return 0;
}
