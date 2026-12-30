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

s32 func_02082d64(void *, s32);
u8 func_020098e8(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a0f4(void *, s32, s32);
s32 func_020992cc(void *, s32);
void func_02027530(void *, s32);
s32 func_02085468(void *, s32, s16, s32, u8);
s32 func_02084c34(void *, s32, s16);
void func_02027cf8(void *);
void func_020274f4(void *, s32);
s32 func_02027874(void *, s32);
s32 func_02028828(void *, s32);
void func_02027d38(void *);
void func_02009fc0(void *, s32);
void func_0208cd2c(void *);
void func_0208a778(void *, u8, u8, u8);
void func_02007aa8(void *, s32);
void func_02007a88(void *);
void func_ov024_02205ac0(Obj *);
void func_ov024_022059e8(Obj *, s32);
s32 func_01ff9880(void *, void *, void *);
s32 func_01ff98f8(void *);
s32 func_020847b0(void *, s32, s16, void *, s32, void *);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_0208f5c4(void *, s32, s32);
extern u8 data_02100d3a[];
extern u8 data_02100ee8[];
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_0210ac48[];
extern u8 data_0210f110[];
extern u8 data_02113694[];
extern u8 data_ov024_02206dec[];
extern s32 data_ov024_02206eb8[];
extern s32 data_ov024_02206f4c[];
extern s32 data_ov024_02206f7c[];
extern u8 data_ov024_02207280[];
extern u8 data_ov024_0220729c[];

s32 func_ov024_02200b78(Obj *self) {
    s32 i;
    s32 j;

    switch (self->state) {
        case 0:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->state = 3;
            }
            break;
        case 3:
            if (func_02082d64(data_0210f110, 0) != 0 && func_020098e8(data_02100d3a) != 0) {
                s16 x = func_020099b4(data_02100d3a);
                s16 y = func_020099f4(data_02100d3a);

                if (x >= 60 && x <= 132 && y >= 74 && y <= 133) {
                    func_02009fc0(data_02101140, 0);
                    func_02027d38(self->ctx);
                    func_02027530(self->ctx, -1);
                    self->state = 800;
                }
                if (x >= 57 && x <= 135 && y >= 146 && y <= 174) {
                    func_02009fc0(data_02101140, 0);
                    func_02027d38(self->ctx);
                    func_02027530(self->ctx, -1);
                    self->state = 900;
                }
            }
            break;
        case 800:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_0208cd2c(self->model);
                func_02085468(data_02101a58, 6, 12, 1, 1);
                func_02084c34(data_02101a58, 6, 12);
                func_02085468(data_02101a58, 6, 13, 1, 1);
                func_02084c34(data_02101a58, 6, 13);
                func_02085468(data_02101a58, 6, 15, 1, 1);
                func_02084c34(data_02101a58, 6, 15);
                func_02085468(data_02101a58, 6, 6, 1, 1);
                func_02084c34(data_02101a58, 6, 6);
                func_0208a778(self->cam, 0, 0, 0);
                func_02007aa8(data_02100ee8, 0x10);
                func_02007a88(data_02100ee8);
                self->state = 0;
                self->mode  = 2;
                func_ov024_02205ac0(self);
                func_ov024_022059e8(self, 0);
                func_01ff9880(self->path, data_ov024_02207280, data_ov024_0220729c);
                for (i = 0, j = 0; i < 6; i++, j += 2) {
                    if (i == 3 && func_020992cc(data_02113694, 0x2C) != 0) {
                        func_020847b0(data_02101a58, 6, i, data_ov024_02206dec, data_ov024_02206f4c[j + 1], self->path);
                    } else {
                        func_020847b0(data_02101a58, 6, i, (void *) data_ov024_02206f4c[j], data_ov024_02206f4c[j + 1],
                                      self->path);
                    }
                    func_02084d10(data_02101a58, 6, i, -1, -1);
                }
                func_020847b0(data_02101a58, 6, 14, (void *) data_ov024_02206eb8[6], data_ov024_02206eb8[7], self->path);
                func_02084d10(data_02101a58, 6, 14, -1, -1);
                func_01ff98f8(self->path);
                func_02027cf8(self->ctx);
                func_020274f4(self->ctx, -1);
                return 0;
            }
            break;
        case 900:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_0208cd2c(self->model);
                func_02085468(data_02101a58, 6, 12, 1, 1);
                func_02084c34(data_02101a58, 6, 12);
                func_02085468(data_02101a58, 6, 13, 1, 1);
                func_02084c34(data_02101a58, 6, 13);
                func_02085468(data_02101a58, 6, 15, 1, 1);
                func_02084c34(data_02101a58, 6, 15);
                func_0208a778(self->cam, 0, 0, 0);
                func_02007aa8(data_02100ee8, 0x10);
                func_02007a88(data_02100ee8);
                self->state = 0;
                self->mode  = 3;
                func_ov024_02205ac0(self);
                func_ov024_022059e8(self, 1);
                func_01ff9880(self->path, data_ov024_02207280, data_ov024_0220729c);
                for (i = 0, j = 0; i < 11; i++, j += 2) {
                    func_020847b0(data_02101a58, 6, i, (void *) data_ov024_02206f7c[j], data_ov024_02206f7c[j + 1],
                                  self->path);
                    func_02084d10(data_02101a58, 6, i, -1, -1);
                }
                func_01ff98f8(self->path);
                func_02027cf8(self->ctx);
                func_020274f4(self->ctx, -1);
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
                func_02027d38(self->ctx);
                func_02027530(self->ctx, -1);
                func_0200a0f4(data_02101140, 1, 0x37);
                self->done = 1;
            }
            break;
    }
    if (func_02027874(self->ctx, 5) != 0 && self->enabled != 0) {
        if (func_02028828(self->ctx, 5) != 0 && self->state > 0) {
            func_02027530(self->ctx, -1);
            if (self->state >= 3 && self->state < 100) {
                self->state = 1000;
            } else if (self->state == 1) {
                func_02027d38(self->ctx);
                self->done = 1;
            }
        }
    }
    if (self->done != 0 && func_02082d64(data_0210f110, 0) != 0) {
        func_0208cd2c(self->model);
        func_02085468(data_02101a58, 6, 12, 1, 1);
        func_02084c34(data_02101a58, 6, 12);
        func_02085468(data_02101a58, 6, 13, 1, 1);
        func_02084c34(data_02101a58, 6, 13);
        func_02085468(data_02101a58, 6, 15, 1, 1);
        func_02084c34(data_02101a58, 6, 15);
        func_0208f5c4(data_0210ac48, 0x27, 0);
        return 1;
    }
    return 0;
}
