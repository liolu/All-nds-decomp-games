#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 depth;
    u8 pad[0x14];
} Entry;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x29C];
    s16 mode;
    s16 state;
    s16 timer;
    u8 pad_2AE[0x3E];
    u8 active;
    u8 held;
    u8 pad_2EE[2];
    s32 selected;
    u8 pad_2F4[0x64];
    Entry e[6];
} Obj;

s32 func_020099b4(void *);
s32 func_020099f4(void *);
s32 func_020098e8(void *);
s32 func_02009870(void *);
f32 func_02026840(void *, s32);
f32 func_02026864(void *, s32);
f32 func_020268a8(void *, f32, f32, f32);
s32 func_0202788c(void *, s32);
void func_02009fc0(void *, s32);
void func_0208b83c(void *);
void func_0200a0f4(void *, s32, s32);
void func_02027f04(void *, s32);
void func_02027c34(void *, s32);
void func_02027530(void *, s32);
void func_02065a08(Obj *, s32, s32);
s32 func_ov018_02200d24(Obj *, f32, f32);
void func_ov018_02200e44(Obj *, s32);
void func_ov018_02201124(Obj *);
s32 func_ov018_022011b0(Obj *);
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_02105024[];

s32 func_ov018_022006bc(Obj *self) {
    s16 px = func_020099b4(data_02100d3a);
    s16 py = func_020099f4(data_02100d3a);
    f32 x  = func_02026840(self->ctx, px);
    f32 y  = func_02026864(self->ctx, py);
    s32 hit;

    switch (self->state) {
        case 0:
            self->state  = 1;
            self->active = 1;
            func_ov018_02201124(self);
            break;
        case 1:
            if (!self->held) {
                if (func_020098e8(data_02100d3a) != 0) {
                    hit = func_ov018_02200d24(self, x, y);
                    if (hit != -1) {
                        self->held                    = 1;
                        self->selected                = hit;
                        self->e[self->selected].x     = (s32) (func_020268a8(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                                                   ? 0.5f + 4096.0f * func_020268a8(self->ctx, x, -0.8f, 0.8f)
                                                                   : 4096.0f * func_020268a8(self->ctx, x, -0.8f, 0.8f) - 0.5f);
                        self->e[self->selected].y     = (s32) (func_020268a8(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                                                   ? 0.5f + 4096.0f * func_020268a8(self->ctx, y, -1.13f, 1.13f)
                                                                   : 4096.0f * func_020268a8(self->ctx, y, -1.13f, 1.13f) - 0.5f);
                        self->e[self->selected].depth = 0x4000;
                        func_0200a0f4(data_02101140, 1, 0x2F);
                    }
                }
            } else if (func_02009870(data_02100d3a) != 0) {
                self->e[self->selected].x = (s32) (func_020268a8(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                                       ? 0.5f + 4096.0f * func_020268a8(self->ctx, x, -0.8f, 0.8f)
                                                       : 4096.0f * func_020268a8(self->ctx, x, -0.8f, 0.8f) - 0.5f);
                self->e[self->selected].y = (s32) (func_020268a8(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                                       ? 0.5f + 4096.0f * func_020268a8(self->ctx, y, -1.13f, 1.13f)
                                                       : 4096.0f * func_020268a8(self->ctx, y, -1.13f, 1.13f) - 0.5f);
            } else {
                func_ov018_02200e44(self, self->selected);
                self->held = 0;
                func_0200a0f4(data_02101140, 0, 0x2F);
            }
            if (func_0202788c(self->ctx, 3) != 0) {
                func_02009fc0(data_02101140, 0);
                self->active = 0;
                func_0208b83c(data_02105024);
                if (func_ov018_022011b0(self) != 0) {
                    func_02027c34(self->ctx, 0x3C);
                    func_02027f04(self->ctx, 0);
                    func_02027530(self->ctx, -1);
                    self->state = 2;
                } else {
                    func_02027530(self->ctx, -1);
                    self->state = 4;
                    func_02027f04(self->ctx, 1);
                }
            }
            break;
        case 2:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02065a08(self, 7, 5);
                func_0200a0f4(data_02101140, 0, 1);
                self->state = 3;
            }
            break;
        case 3:
            self->timer++;
            if (self->timer > 120) {
                self->timer = 0;
                self->state = 0;
                self->mode  = 3;
            }
            break;
        case 4:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02065a08(self, 7, 11);
                func_0200a0f4(data_02101140, 0, 6);
                self->state = 3;
            }
            break;
    }
    return 0;
}
