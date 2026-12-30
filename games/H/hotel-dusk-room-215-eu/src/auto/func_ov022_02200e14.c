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

s32 func_020099b4(void *);
s32 func_020099f4(void *);
s32 func_020098e8(void *);
s32 func_02009870(void *);
void func_0200a0f4(void *, s32, s32);
void func_0200a3b8(void *, s32, s32, s32);
f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
void func_020274f4(void *, s32);
void func_02027530(void *, s32);
void func_02027c34(void *, s32);
void func_02027f04(void *, s32);
void func_02065cb4(Obj *);
void func_02065cd0(Obj *);
s32 func_020ba2c0(s32, s32);
s32 func_ov022_02201700(Obj *, f32, f32);
void func_ov022_02205288(Obj *);
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern Config data_ov022_02205440;
extern f32 data_ov022_022055a0[];

s32 func_ov022_02200e14(Obj *self) {
    s16 tx = func_020099b4(data_02100d3a);
    s16 ty = func_020099f4(data_02100d3a);
    f32 x  = func_02026840(self->ctx, (s16) (tx / 4) * 4);
    f32 y  = func_02026864(self->ctx, (s16) (ty / 4) * 4);

    self->quad.y = self->quad.x;
    switch (self->state) {
        case 0:
            func_ov022_02205288(self);
            func_020274f4(self->ctx, -1);
            self->state = 1;
            break;
        case 1:
            if (!self->dragging) {
                if (func_020098e8(data_02100d3a)) {
                    s32 id = func_ov022_02201700(self, x, y);

                    if (id != -1) {
                        self->dragging = 1;
                        self->cur      = id;
                        self->quad.dx  = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->quad.x;
                        self->quad.dy  = (s32) (y > 0.0f ? 0.5f + 4096.0f * y : 4096.0f * y - 0.5f) - self->quad.y;
                    }
                }
            } else {
                if (func_02009870(data_02100d3a)) {
                    if (func_ov022_02201700(self, x, y) != -1) {
                        if (self->quad.x > (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->quad.dx) {
                            if (self->quad.x < 0x2E1) {
                                self->delay  = data_ov022_02205440.delay;
                                self->quad.x = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->quad.dx;
                                self->quad.y = self->quad.x;
                                if (func_020ba2c0(0x2C, 2) == 0) {
                                    func_0200a0f4(data_02101140, 2, 0x2C);
                                }
                                self->unk_468 = self->quad.x;
                            } else if (self->delay == 0) {
                                self->delay  = data_ov022_02205440.delay;
                                self->quad.x = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->quad.dx;
                                self->quad.y = self->quad.x;
                                func_02027f04(self->ctx, 1);
                                if (func_020ba2c0(0x2C, 2) == 0) {
                                    func_0200a0f4(data_02101140, 2, 0x2C);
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
                    func_02027c34(self->ctx, 0x3C);
                    func_0200a3b8(data_02101140, -1, 1, 8);
                    func_0200a0f4(data_02101140, 1, 0x1D);
                    func_02065cd0(self);
                    func_02027f04(self->ctx, 3);
                    func_02027530(self->ctx, -1);
                    self->state = 3;
                }
                if (data_ov022_022055a0[1] - (f32) self->quad.x / 4096.0f >= data_ov022_02205440.unk_00[3] - 0.1f) {
                    func_02027c34(self->ctx, 0x3C);
                    func_02027f04(self->ctx, 0);
                    self->state = 2;
                    func_02027530(self->ctx, -1);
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
                func_02065cb4(self);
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
