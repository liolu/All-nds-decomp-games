#include "m2c.h"

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A0];
    s16 mode;
    s16 unk_2AE;
    u8 pad_2B0[5];
    u8 enabled;
    u8 pad_2B6[0x32];
    u8 cam[0x15C];
    s16 done;
    s16 state;
    s16 step;
    s16 unk_44A;
    s16 timer;
    s16 unk_44E;
    u8 locked;
    s32 frame;
    u8 model[0x2C];
    f32 posA[14];
    f32 posB[24];
    f32 grabX;
    f32 grabY;
    s16 grabbed;
    s16 previous;
    u16 flags;
    f32 x;
    f32 y;
    s16 parts[3];
    s16 result;
    u8 pad_53C[6];
    s16 wait;
    u8 pad_544[0xC];
    s16 memo;
    s16 slot;
    u8 pad_554[0x30];
    u8 path[4];
} Obj;

s32 func_02082270(void *, s32);
u8 func_0200982c(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_0200a038(void *, s32, s32);
s32 func_02099230(void *, s32);
void func_02026ed4(void *, s32);
s32 func_02084974(void *, s32, s16, s32, u8);
s32 func_02084140(void *, s32, s16);
void func_020276d4(void *);
void func_02026e98(void *, s32);
s32 func_02027250(void *, s32);
s32 func_02028204(void *, s32);
void func_02027714(void *);
void func_02009f04(void *, s32);
void func_0208cd80(void *);
void func_02089c84(void *, u8, u8, u8);
void func_020079ec(void *, s32);
void func_020079cc(void *);
void func_ov024_02203080(Obj *);
void func_ov024_02202fa8(Obj *, s32);
s32 func_01ff9880(void *, void *, void *);
s32 func_01ff98f8(void *);
s32 func_02083cbc(void *, s32, s16, void *, s32, void *);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_0208f618(void *, s32, s32);
extern u8 data_020fdc9a[];
extern u8 data_020fde48[];
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern u8 data_02107bac[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];
extern u8 data_ov024_02204388[];
extern s32 data_ov024_02204468[];
extern s32 data_ov024_02204470[];
extern s32 data_ov024_022044a0[];
extern u8 data_ov024_022047a8[];
extern u8 data_ov024_022047c4[];

s32 func_ov024_021fe138(Obj *self) {
    s32 i;
    s32 j;

    switch (self->state) {
        case 0:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->state = 3;
            }
            break;
        case 3:
            if (func_02082270(data_0210c074, 0) != 0 && func_0200982c(data_020fdc9a) != 0) {
                s16 x = func_020098f8(data_020fdc9a);
                s16 y = func_02009938(data_020fdc9a);

                if (x >= 60 && x <= 132 && y >= 74 && y <= 133) {
                    func_02009f04(data_020fe0a0, 0);
                    func_02027714(self->ctx);
                    func_02026ed4(self->ctx, -1);
                    self->state = 800;
                }
                if (x >= 57 && x <= 135 && y >= 146 && y <= 174) {
                    func_02009f04(data_020fe0a0, 0);
                    func_02027714(self->ctx);
                    func_02026ed4(self->ctx, -1);
                    self->state = 900;
                }
            }
            break;
        case 800:
            if (func_02082270(data_0210c074, 0) != 0) {
                func_0208cd80(self->model);
                func_02084974(data_020fe9bc, 6, 12, 1, 1);
                func_02084140(data_020fe9bc, 6, 12);
                func_02084974(data_020fe9bc, 6, 13, 1, 1);
                func_02084140(data_020fe9bc, 6, 13);
                func_02084974(data_020fe9bc, 6, 15, 1, 1);
                func_02084140(data_020fe9bc, 6, 15);
                func_02084974(data_020fe9bc, 6, 6, 1, 1);
                func_02084140(data_020fe9bc, 6, 6);
                func_02089c84(self->cam, 0, 0, 0);
                func_020079ec(data_020fde48, 0x10);
                func_020079cc(data_020fde48);
                self->state = 0;
                self->mode  = 2;
                func_ov024_02203080(self);
                func_ov024_02202fa8(self, 0);
                func_01ff9880(self->path, data_ov024_022047a8, data_ov024_022047c4);
                for (i = 0, j = 0; i < 6; i++, j += 2) {
                    if (i == 3 && func_02099230(data_021105f8, 0x2C) != 0) {
                        func_02083cbc(data_020fe9bc, 6, i, data_ov024_02204388, data_ov024_02204470[j + 1], self->path);
                    } else {
                        func_02083cbc(data_020fe9bc, 6, i, (void *) data_ov024_02204470[j], data_ov024_02204470[j + 1],
                                      self->path);
                    }
                    func_0208421c(data_020fe9bc, 6, i, -1, -1);
                }
                func_02083cbc(data_020fe9bc, 6, 14, (void *) data_ov024_02204468[0], data_ov024_02204468[1], self->path);
                func_0208421c(data_020fe9bc, 6, 14, -1, -1);
                func_01ff98f8(self->path);
                func_020276d4(self->ctx);
                func_02026e98(self->ctx, -1);
                return 0;
            }
            break;
        case 900:
            if (func_02082270(data_0210c074, 0) != 0) {
                func_0208cd80(self->model);
                func_02084974(data_020fe9bc, 6, 12, 1, 1);
                func_02084140(data_020fe9bc, 6, 12);
                func_02084974(data_020fe9bc, 6, 13, 1, 1);
                func_02084140(data_020fe9bc, 6, 13);
                func_02084974(data_020fe9bc, 6, 15, 1, 1);
                func_02084140(data_020fe9bc, 6, 15);
                func_02089c84(self->cam, 0, 0, 0);
                func_020079ec(data_020fde48, 0x10);
                func_020079cc(data_020fde48);
                self->state = 0;
                self->mode  = 3;
                func_ov024_02203080(self);
                func_ov024_02202fa8(self, 1);
                func_01ff9880(self->path, data_ov024_022047a8, data_ov024_022047c4);
                for (i = 0, j = 0; i < 11; i++, j += 2) {
                    func_02083cbc(data_020fe9bc, 6, i, (void *) data_ov024_022044a0[j], data_ov024_022044a0[j + 1],
                                  self->path);
                    func_0208421c(data_020fe9bc, 6, i, -1, -1);
                }
                func_01ff98f8(self->path);
                func_020276d4(self->ctx);
                func_02026e98(self->ctx, -1);
                return 0;
            }
            break;
        case 1000:
            self->state++;
            self->timer   = 60;
            self->enabled = 0;
            break;
        case 1001:
            if (self->timer > 0) {
                self->timer--;
                self->y -= 0.007666667f;
                if (self->locked == 0) {
                    self->x += 0.02f;
                }
            } else {
                self->enabled = 1;
                self->y       = 0.0f;
                if (self->locked == 0) {
                    self->x = 0.0f;
                }
                self->state++;
                func_02027714(self->ctx);
                func_02026ed4(self->ctx, -1);
                func_0200a038(data_020fe0a0, 1, 0x37);
                self->done = 1;
            }
            break;
    }
    if (func_02027250(self->ctx, 5) != 0 && self->enabled != 0) {
        if (func_02028204(self->ctx, 5) != 0 && self->state > 0) {
            func_02026ed4(self->ctx, -1);
            if (self->state >= 3 && self->state < 100) {
                self->state = 1000;
            } else if (self->state == 1) {
                func_02027714(self->ctx);
                self->done = 1;
            }
        }
    }
    if (self->done != 0 && func_02082270(data_0210c074, 0) != 0) {
        func_0208cd80(self->model);
        func_02084974(data_020fe9bc, 6, 12, 1, 1);
        func_02084140(data_020fe9bc, 6, 12);
        func_02084974(data_020fe9bc, 6, 13, 1, 1);
        func_02084140(data_020fe9bc, 6, 13);
        func_02084974(data_020fe9bc, 6, 15, 1, 1);
        func_02084140(data_020fe9bc, 6, 15);
        func_0208f618(data_02107bac, 0x27, 0);
        return 1;
    }
    return 0;
}
