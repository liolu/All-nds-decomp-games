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

s32 func_020098f8(void *);
s32 func_02009938(void *);
s32 func_0200982c(void *);
s32 func_020097b4(void *);
f32 func_020261e4(void *, s32);
f32 func_02026208(void *, s32);
f32 func_0202624c(void *, f32, f32, f32);
s32 func_02027268(void *, s32);
void func_02009f04(void *, s32);
void func_0208ad44(void *);
void func_0200a038(void *, s32, s32);
void func_020278e0(void *, s32);
void func_02027610(void *, s32);
void func_02026ed4(void *, s32);
void func_020656e0(Obj *, s32, s32);
s32 func_ov018_021fe2e4(Obj *, f32, f32);
void func_ov018_021fe404(Obj *, s32);
void func_ov018_021fe6e4(Obj *);
s32 func_ov018_021fe770(Obj *);
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_02101f88[];

s32 func_ov018_021fdc7c(Obj *self) {
    s16 px = func_020098f8(data_020fdc9a);
    s16 py = func_02009938(data_020fdc9a);
    f32 x  = func_020261e4(self->ctx, px);
    f32 y  = func_02026208(self->ctx, py);
    s32 hit;

    switch (self->state) {
        case 0:
            self->state  = 1;
            self->active = 1;
            func_ov018_021fe6e4(self);
            break;
        case 1:
            if (!self->held) {
                if (func_0200982c(data_020fdc9a) != 0) {
                    hit = func_ov018_021fe2e4(self, x, y);
                    if (hit != -1) {
                        self->held                    = 1;
                        self->selected                = hit;
                        self->e[self->selected].x     = (s32) (func_0202624c(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                                                   ? 0.5f + 4096.0f * func_0202624c(self->ctx, x, -0.8f, 0.8f)
                                                                   : 4096.0f * func_0202624c(self->ctx, x, -0.8f, 0.8f) - 0.5f);
                        self->e[self->selected].y     = (s32) (func_0202624c(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                                                   ? 0.5f + 4096.0f * func_0202624c(self->ctx, y, -1.13f, 1.13f)
                                                                   : 4096.0f * func_0202624c(self->ctx, y, -1.13f, 1.13f) - 0.5f);
                        self->e[self->selected].depth = 0x4000;
                        func_0200a038(data_020fe0a0, 1, 0x2F);
                    }
                }
            } else if (func_020097b4(data_020fdc9a) != 0) {
                self->e[self->selected].x = (s32) (func_0202624c(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                                       ? 0.5f + 4096.0f * func_0202624c(self->ctx, x, -0.8f, 0.8f)
                                                       : 4096.0f * func_0202624c(self->ctx, x, -0.8f, 0.8f) - 0.5f);
                self->e[self->selected].y = (s32) (func_0202624c(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                                       ? 0.5f + 4096.0f * func_0202624c(self->ctx, y, -1.13f, 1.13f)
                                                       : 4096.0f * func_0202624c(self->ctx, y, -1.13f, 1.13f) - 0.5f);
            } else {
                func_ov018_021fe404(self, self->selected);
                self->held = 0;
                func_0200a038(data_020fe0a0, 0, 0x2F);
            }
            if (func_02027268(self->ctx, 3) != 0) {
                func_02009f04(data_020fe0a0, 0);
                self->active = 0;
                func_0208ad44(data_02101f88);
                if (func_ov018_021fe770(self) != 0) {
                    func_02027610(self->ctx, 0x3C);
                    func_020278e0(self->ctx, 0);
                    func_02026ed4(self->ctx, -1);
                    self->state = 2;
                } else {
                    func_02026ed4(self->ctx, -1);
                    self->state = 4;
                    func_020278e0(self->ctx, 1);
                }
            }
            break;
        case 2:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_020656e0(self, 7, 5);
                func_0200a038(data_020fe0a0, 0, 1);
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
                func_020656e0(self, 7, 11);
                func_0200a038(data_020fe0a0, 0, 6);
                self->state = 3;
            }
            break;
    }
    return 0;
}
