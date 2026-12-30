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

s32 func_02009908(void *);
s32 func_02009948(void *);
s32 func_0200983c(void *);
s32 func_020097c4(void *);
f32 func_0202591c(void *, s32);
f32 func_02025940(void *, s32);
void func_0200a604(void *);
void func_0200a048(void *, s32, s32);
void func_0200a30c(void *, s32, s32, s32);
void func_0200b0c8(void *);
void func_02027e2c(void *);
void func_02026f48(void *, s32);
void func_02026c78(void *, s32);
void func_020265b8(void *, s32);
void func_02065278(Obj *);
void func_02065294(Obj *);
s32 func_020b8508(s32, s32);
s32 func_ov019_021fdb84(Obj *, f32, f32);
f32 func_ov019_021fddbc(Obj *, f32);
s32 func_ov019_021fef68(Obj *, Vec3);
extern u8 data_020fdd18[];
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];

s32 func_ov019_021fd2b8(Obj *self) {
    s16 px = func_02009908(data_020fdd5a);
    s16 py = func_02009948(data_020fdd5a);
    f32 x  = func_0202591c(self->ctx, px);
    f32 y  = func_02025940(self->ctx, py);

    switch (self->state) {
        case 0:
            self->state = 1;
            func_0200a604(data_020fe160);
            break;
        case 1:
            if (!self->held) {
                if (func_0200983c(data_020fdd5a) != 0 && func_ov019_021fdb84(self, x, y) != 0) {
                    self->held   = 1;
                    self->grab.x = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->pos.x;
                    self->grab.y = (s32) (y > 0.0f ? 0.5f + 4096.0f * y : 4096.0f * y - 0.5f) - self->pos.y;
                    self->lastX  = (f32) self->pos.x / 4096.0f;
                    func_02027e2c(self->ctx);
                }
            } else if (func_020097c4(data_020fdd5a) != 0) {
                f32 cx;
                self->pos.x = (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f) - self->grab.x;
                self->pos.y = (s32) (y > 0.0f ? 0.5f + 4096.0f * y : 4096.0f * y - 0.5f) - self->grab.y;
                if (self->pos.x < -0xED5) {
                    self->pos.x = -0xED5;
                }
                if (self->pos.x > 0x480) {
                    self->pos.x = 0x480;
                }
                self->pos.y = (s32) ((func_ov019_021fddbc(self, (f32) self->pos.x / 4096.0f)) > 0.0f
                                         ? 0.5f + 4096.0f * (func_ov019_021fddbc(self, (f32) self->pos.x / 4096.0f))
                                         : 4096.0f * (func_ov019_021fddbc(self, (f32) self->pos.x / 4096.0f)) - 0.5f);
                cx          = (f32) self->pos.x / 4096.0f;
                if ((cx - self->lastX) * (cx - self->lastX) > 0.001f) {
                    func_ov019_021fef68(self, self->pos);
                    self->lastX = cx;
                    if (func_020b8508(0x36, 0) == 0) {
                        func_0200a048(data_020fe160, 0, 0x36);
                        func_02026f48(self->ctx, 1);
                    }
                } else {
                    func_0200b0c8(data_020fdd18);
                }
            } else {
                self->held = 0;
                func_0200a30c(data_020fe160, 0, 1, 0x36);
                func_0200b0c8(data_020fdd18);
            }
            if (self->count >= 500) {
                func_02026c78(self->ctx, 0x3C);
                func_02026f48(self->ctx, 0);
                func_020265b8(self->ctx, -1);
                self->state = 2;
            }
            break;
        case 2:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02065278(self);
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
                func_02065294(self);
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
