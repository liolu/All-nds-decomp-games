#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x29C];
    s16 mode;
    s16 state;
    s16 timer;
    u8 pad_2AE[0x3F];
    u8 held;
    u8 pad_2EE[0xCA];
    Vec3 pos;
    Vec3 grab;
    u8 pad_3D0[0x1698];
    f32 lastX;
    u8 pad_1A6C[0x28];
    s16 count;
} Obj;

s32 func_020099b4(void *);
s32 func_020099f4(void *);
s32 func_020098e8(void *);
s32 func_02009870(void *);
f32 func_02026840(void *, s32);
f32 func_02026864(void *, s32);
void func_0200a6b0(void *);
void func_0200a0f4(void *, s32, s32);
void func_0200a3b8(void *, s32, s32, s32);
void func_0200b174(void *);
void func_02028de8(void *);
void func_02027f04(void *, s32);
void func_02027c34(void *, s32);
void func_02027530(void *, s32);
void func_02065cb4(Obj *);
void func_02065cd0(Obj *);
s32 func_020ba2c0(s32, s32);
s32 func_ov019_0220104c(Obj *, f32, f32);
f32 func_ov019_02201284(Obj *, f32);
s32 func_ov019_02202430(Obj *, Vec3);
extern u8 data_02100d0c[];
extern u8 data_02100d3a[];
extern u8 data_02101140[];

s32 func_ov019_02200780(Obj *self) {
    s16 px = func_020099b4(data_02100d3a);
    s16 py = func_020099f4(data_02100d3a);
    f32 x  = func_02026840(self->ctx, px);
    f32 y  = func_02026864(self->ctx, py);

    switch (self->state) {
        case 0:
            self->state = 1;
            func_0200a6b0(data_02101140);
            break;
        case 1:
            if (!self->held) {
                if (func_020098e8(data_02100d3a) != 0 && func_ov019_0220104c(self, x, y) != 0) {
                    self->held   = 1;
                    self->grab.x = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->pos.x;
                    self->grab.y = (s32) (y > 0.0f ? 0.5f + 4096.0f * y : 4096.0f * y - 0.5f) - self->pos.y;
                    self->lastX  = (f32) self->pos.x / 4096.0f;
                    func_02028de8(self->ctx);
                }
            } else if (func_02009870(data_02100d3a) != 0) {
                f32 cx;
                self->pos.x = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->grab.x;
                self->pos.y = (s32) (y > 0.0f ? 0.5f + 4096.0f * y : 4096.0f * y - 0.5f) - self->grab.y;
                if (self->pos.x < -0xED5) {
                    self->pos.x = -0xED5;
                }
                if (self->pos.x > 0x480) {
                    self->pos.x = 0x480;
                }
                self->pos.y = (s32) ((func_ov019_02201284(self, (f32) self->pos.x / 4096.0f)) > 0.0f
                                         ? 0.5f + 4096.0f * (func_ov019_02201284(self, (f32) self->pos.x / 4096.0f))
                                         : 4096.0f * (func_ov019_02201284(self, (f32) self->pos.x / 4096.0f)) - 0.5f);
                cx          = (f32) self->pos.x / 4096.0f;
                if ((cx - self->lastX) * (cx - self->lastX) > 0.001f) {
                    func_ov019_02202430(self, self->pos);
                    self->lastX = cx;
                    if (func_020ba2c0(0x36, 0) == 0) {
                        func_0200a0f4(data_02101140, 0, 0x36);
                        func_02027f04(self->ctx, 1);
                    }
                } else {
                    func_0200b174(data_02100d0c);
                }
            } else {
                self->held = 0;
                func_0200a3b8(data_02101140, 0, 1, 0x36);
                func_0200b174(data_02100d0c);
            }
            if (self->count >= 500) {
                func_02027c34(self->ctx, 0x3C);
                func_02027f04(self->ctx, 0);
                func_02027530(self->ctx, -1);
                self->state = 2;
            }
            break;
        case 2:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02065cb4(self);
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
                func_02065cd0(self);
                self->state = 5;
            }
            break;
        case 5:
            self->timer++;
            if (self->timer > 120) {
                self->timer = 0;
                self->state = 0;
                self->mode  = 3;
            }
            break;
    }
    return 0;
}
