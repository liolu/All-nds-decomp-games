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

s32 func_02009908(void *);
s32 func_02009948(void *);
s32 func_0200983c(void *);
s32 func_020097c4(void *);
f32 func_0202591c(void *, s32);
f32 func_02025940(void *, s32);
f32 func_02025984(void *, f32, f32, f32);
s32 func_020268d0(void *, s32);
void func_02009f14(void *, s32);
void func_0208a3ac(void *);
void func_0200a048(void *, s32, s32);
void func_02026f48(void *, s32);
void func_02026c78(void *, s32);
void func_020265b8(void *, s32);
void func_02064fcc(Obj *, s32, s32);
s32 func_ov018_021fd854(Obj *, f32, f32);
void func_ov018_021fd974(Obj *, s32);
void func_ov018_021fdc54(Obj *);
s32 func_ov018_021fdce0(Obj *);
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_02102044[];

s32 func_ov018_021fd1ec(Obj *self) {
    s16 px = func_02009908(data_020fdd5a);
    s16 py = func_02009948(data_020fdd5a);
    f32 x  = func_0202591c(self->ctx, px);
    f32 y  = func_02025940(self->ctx, py);
    s32 hit;

    switch (self->state) {
        case 0:
            self->state  = 1;
            self->active = 1;
            func_ov018_021fdc54(self);
            break;
        case 1:
            if (!self->held) {
                if (func_0200983c(data_020fdd5a) != 0) {
                    hit = func_ov018_021fd854(self, x, y);
                    if (hit != -1) {
                        self->held                    = 1;
                        self->selected                = hit;
                        self->e[self->selected].x     = (s32) (func_02025984(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                                                   ? 0.5f + 4096.0f * func_02025984(self->ctx, x, -0.8f, 0.8f)
                                                                   : 4096.0f * func_02025984(self->ctx, x, -0.8f, 0.8f) - 0.5f);
                        self->e[self->selected].y     = (s32) (func_02025984(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                                                   ? 0.5f + 4096.0f * func_02025984(self->ctx, y, -1.13f, 1.13f)
                                                                   : 4096.0f * func_02025984(self->ctx, y, -1.13f, 1.13f) - 0.5f);
                        self->e[self->selected].depth = 0x4000;
                        func_0200a048(data_020fe160, 1, 0x2F);
                    }
                }
            } else if (func_020097c4(data_020fdd5a) != 0) {
                self->e[self->selected].x = (s32) (func_02025984(self->ctx, x, -0.8f, 0.8f) > 0.0f
                                                       ? 0.5f + 4096.0f * func_02025984(self->ctx, x, -0.8f, 0.8f)
                                                       : 4096.0f * func_02025984(self->ctx, x, -0.8f, 0.8f) - 0.5f);
                self->e[self->selected].y = (s32) (func_02025984(self->ctx, y, -1.13f, 1.13f) > 0.0f
                                                       ? 0.5f + 4096.0f * func_02025984(self->ctx, y, -1.13f, 1.13f)
                                                       : 4096.0f * func_02025984(self->ctx, y, -1.13f, 1.13f) - 0.5f);
            } else {
                func_ov018_021fd974(self, self->selected);
                self->held = 0;
                func_0200a048(data_020fe160, 0, 0x2F);
            }
            if (func_020268d0(self->ctx, 3) != 0) {
                func_02009f14(data_020fe160, 0);
                self->active = 0;
                func_0208a3ac(data_02102044);
                if (func_ov018_021fdce0(self) != 0) {
                    func_02026c78(self->ctx, 0x3C);
                    func_02026f48(self->ctx, 0);
                    func_020265b8(self->ctx, -1);
                    self->state = 2;
                } else {
                    func_020265b8(self->ctx, -1);
                    self->state = 4;
                    func_02026f48(self->ctx, 1);
                }
            }
            break;
        case 2:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02064fcc(self, 7, 5);
                func_0200a048(data_020fe160, 0, 1);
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
                func_02064fcc(self, 7, 11);
                func_0200a048(data_020fe160, 0, 6);
                self->state = 3;
            }
            break;
    }
    return 0;
}
