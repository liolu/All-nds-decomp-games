#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 unk_14;
    f32 angle;
    u8 active;
    s32 unk_20[2];
} Quad;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A0];
    s16 mode;
    s16 state;
    s16 unk_2B0;
    s32 timer;
    u8 pad_2B8[0x41];
    u8 dragging;
    u32 cur;
    s32 unk_300[2];
    f32 scale;
    s32 unk_30C;
    s16 unk_310;
    u8 pad_312[0xFA];
    Quad quads[5];
} Obj;

s32 func_020099b4(void *);
s32 func_020099f4(void *);
s32 func_020098e8(void *);
s32 func_02009870(void *);
void func_0200a0f4(void *, s32, s32);
f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
f32 func_020268a8(void *, f32, f32, f32);
f32 func_02026900(void *, f32, f32);
void func_02027f04(void *, s32);
void func_02065cb4(Obj *);
s32 func_020994f4(void *, s32);
void func_ov021_02201b78(Obj *);
s32 func_ov021_02201938(Obj *, f32, f32);
s32 func_ov021_02201b24(Obj *);
u8 func_ov021_02202e64(Obj *, s16);
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_02113694[];

s32 func_ov021_02200c6c(Obj *self) {
    s16 tx = func_020099b4(data_02100d3a);
    s16 ty = func_020099f4(data_02100d3a);
    f32 x  = func_02026840(self->ctx, (s16) (tx / 2) * 2);
    f32 y  = func_02026864(self->ctx, (s16) (ty / 2) * 2);

    switch (self->state) {
        case 0:
            self->state = 1;
            break;
        case 1:
            func_ov021_02201b78(self);
            if (!self->dragging) {
                if (func_020098e8(data_02100d3a)) {
                    s32 id = func_ov021_02201938(self, x, y);

                    if (id != -1) {
                        func_0200a0f4(data_02101140, 1, 8);
                        self->cur = id;
                        if (self->cur <= 2) {
                            self->scale              = 1.0f;
                            self->quads[self->cur].z = 0x4000;
                            self->state              = 3;
                        } else {
                            self->dragging = 1;
                            self->quads[self->cur].dx =
                                (s32) (func_020268a8(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                           ? 0.5f + 4096.0f * func_020268a8(self->ctx, x, -0.8f, 0.8f)
                                           : 4096.0f * func_020268a8(self->ctx, x, -0.8f, 0.8f) - 0.5f) -
                                self->quads[self->cur].x;
                            self->quads[self->cur].dy =
                                (s32) (func_020268a8(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                           ? 0.5f + 4096.0f * func_020268a8(self->ctx, y, -1.13f, 1.13f)
                                           : 4096.0f * func_020268a8(self->ctx, y, -1.13f, 1.13f) - 0.5f) -
                                self->quads[self->cur].y;
                        }
                    }
                }
            } else {
                if (func_02009870(data_02100d3a)) {
                    self->quads[self->cur].x = (s32) (func_020268a8(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                                          ? 0.5f + 4096.0f * func_020268a8(self->ctx, x, -0.8f, 0.8f)
                                                          : 4096.0f * func_020268a8(self->ctx, x, -0.8f, 0.8f) - 0.5f) -
                                               self->quads[self->cur].dx;
                    self->quads[self->cur].y = (s32) (func_020268a8(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                                          ? 0.5f + 4096.0f * func_020268a8(self->ctx, y, -1.13f, 1.13f)
                                                          : 4096.0f * func_020268a8(self->ctx, y, -1.13f, 1.13f) - 0.5f) -
                                               self->quads[self->cur].dy;
                } else {
                    self->dragging = 0;
                }
            }
            break;
        case 2:
            self->timer++;
            if (self->timer > 10) {
                self->timer                   = 0;
                self->quads[self->cur].active = 0;
                switch (self->cur) {
                    case 0:
                        if (func_020994f4(data_02113694, 0xF) == 0) {
                            func_02027f04(self->ctx, 1);
                        }
                        break;
                    case 1:
                        if (func_020994f4(data_02113694, 0xA) == 0) {
                            func_02027f04(self->ctx, 0);
                        }
                        break;
                    case 2:
                        break;
                }
                if (func_ov021_02201b24(self)) {
                    func_02027f04(self->ctx, 3);
                }
                self->state = 1;
            }
            break;
        case 3:
            self->scale = self->scale + 0.05f * (1.5f - self->scale);
            self->quads[self->cur].x *= 0.95f;
            self->quads[self->cur].y *= 0.95f;
            if (func_ov021_02202e64(self, self->cur + 1)) {
                self->quads[self->cur].angle = func_02026900(self->ctx, 0.06666666f + self->quads[self->cur].angle, 2.0f);
            }
            self->timer++;
            if (self->timer > 0x3C) {
                self->timer = 0;
                if (func_ov021_02202e64(self, self->cur + 1)) {
                    self->state = 2;
                } else {
                    self->state = 5;
                }
                self->unk_310 = self->cur + 1;
            }
            break;
        case 4:
            self->timer++;
            if (self->timer == 0) {
                func_02065cb4(self);
            }
            if (self->timer > 0x78) {
                self->timer   = 0;
                self->state   = 0;
                self->mode    = 6;
                self->unk_2B0 = 4;
            }
            break;
        case 5:
            self->state = 1;
            break;
    }
    return 0;
}
