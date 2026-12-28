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

s32 func_02009920(void *);
s32 func_02009960(void *);
s32 func_02009854(void *);
s32 func_020097dc(void *);
f32 func_0202583c(void *, s32);
f32 func_02025860(void *, s32);
f32 func_020258a4(void *, f32, f32, f32);
s32 func_020267f0(void *, s32);
void func_02009f2c(void *, s32);
void func_0208a028(void *);
void func_0200a060(void *, s32, s32);
void func_02026e68(void *, s32);
void func_02026b98(void *, s32);
void func_020264d8(void *, s32);
void func_02064b18(Obj *, s32, s32);
s32 func_ov018_021fd7d4(Obj *, f32, f32);
void func_ov018_021fd8f4(Obj *, s32);
void func_ov018_021fdbd4(Obj *);
s32 func_ov018_021fdc60(Obj *);
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_02101b44[];

s32 func_ov018_021fd16c(Obj *self) {
    s16 px = func_02009920(data_020fd85a);
    s16 py = func_02009960(data_020fd85a);
    f32 x  = func_0202583c(self->ctx, px);
    f32 y  = func_02025860(self->ctx, py);
    s32 hit;

    switch (self->state) {
        case 0:
            self->state  = 1;
            self->active = 1;
            func_ov018_021fdbd4(self);
            break;
        case 1:
            if (!self->held) {
                if (func_02009854(data_020fd85a) != 0) {
                    hit = func_ov018_021fd7d4(self, x, y);
                    if (hit != -1) {
                        self->held                    = 1;
                        self->selected                = hit;
                        self->e[self->selected].x     = (s32) (func_020258a4(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                                                   ? 0.5f + 4096.0f * func_020258a4(self->ctx, x, -0.8f, 0.8f)
                                                                   : 4096.0f * func_020258a4(self->ctx, x, -0.8f, 0.8f) - 0.5f);
                        self->e[self->selected].y     = (s32) (func_020258a4(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                                                   ? 0.5f + 4096.0f * func_020258a4(self->ctx, y, -1.13f, 1.13f)
                                                                   : 4096.0f * func_020258a4(self->ctx, y, -1.13f, 1.13f) - 0.5f);
                        self->e[self->selected].depth = 0x4000;
                        func_0200a060(data_020fdc60, 1, 0x2F);
                    }
                }
            } else if (func_020097dc(data_020fd85a) != 0) {
                self->e[self->selected].x = (s32) (func_020258a4(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                                       ? 0.5f + 4096.0f * func_020258a4(self->ctx, x, -0.8f, 0.8f)
                                                       : 4096.0f * func_020258a4(self->ctx, x, -0.8f, 0.8f) - 0.5f);
                self->e[self->selected].y = (s32) (func_020258a4(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                                       ? 0.5f + 4096.0f * func_020258a4(self->ctx, y, -1.13f, 1.13f)
                                                       : 4096.0f * func_020258a4(self->ctx, y, -1.13f, 1.13f) - 0.5f);
            } else {
                func_ov018_021fd8f4(self, self->selected);
                self->held = 0;
                func_0200a060(data_020fdc60, 0, 0x2F);
            }
            if (func_020267f0(self->ctx, 3) != 0) {
                func_02009f2c(data_020fdc60, 0);
                self->active = 0;
                func_0208a028(data_02101b44);
                if (func_ov018_021fdc60(self) != 0) {
                    func_02026b98(self->ctx, 0x3C);
                    func_02026e68(self->ctx, 0);
                    func_020264d8(self->ctx, -1);
                    self->state = 2;
                } else {
                    func_020264d8(self->ctx, -1);
                    self->state = 4;
                    func_02026e68(self->ctx, 1);
                }
            }
            break;
        case 2:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02064b18(self, 7, 5);
                func_0200a060(data_020fdc60, 0, 1);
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
                func_02064b18(self, 7, 11);
                func_0200a060(data_020fdc60, 0, 6);
                self->state = 3;
            }
            break;
    }
    return 0;
}
