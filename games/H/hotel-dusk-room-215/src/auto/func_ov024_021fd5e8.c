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

s32 func_02081550(void *, s32);
u8 func_02009854(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
s32 func_020977cc(void *, s32);
void func_020264d8(void *, s32);
s32 func_02083c54(void *, s32, s16, s32, u8);
s32 func_02083420(void *, s32, s16);
void func_02026c5c(void *);
void func_0202649c(void *, s32);
s32 func_020267d8(void *, s32);
s32 func_0202778c(void *, s32);
void func_02026c9c(void *);
void func_02009f2c(void *, s32);
void func_0208b518(void *);
void func_02088f64(void *, u8, u8, u8);
void func_02007a14(void *, s32);
void func_020079f4(void *);
void func_ov024_02202454(Obj *);
void func_ov024_0220237c(Obj *, s32);
s32 func_01ff9880(void *, void *, void *);
s32 func_01ff98f8(void *);
s32 func_02082f9c(void *, s32, s16, void *, s32, void *);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_0208dc80(void *, s32, s32);
extern u8 data_020fd85a[];
extern u8 data_020fda08[];
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_02107740[];
extern u8 data_0210bc08[];
extern u8 data_0211018c[];
extern u8 data_ov024_02203780[];
extern s32 data_ov024_02203838[];
extern s32 data_ov024_022038cc[];
extern s32 data_ov024_022038fc[];
extern u8 data_ov024_02203c00[];
extern u8 data_ov024_02203c1c[];

s32 func_ov024_021fd5e8(Obj *self) {
    s32 i;
    s32 j;

    switch (self->state) {
        case 0:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->state = 3;
            }
            break;
        case 3:
            if (func_02081550(data_0210bc08, 0) != 0 && func_02009854(data_020fd85a) != 0) {
                s16 x = func_02009920(data_020fd85a);
                s16 y = func_02009960(data_020fd85a);

                if (x >= 60 && x <= 132 && y >= 74 && y <= 133) {
                    func_02009f2c(data_020fdc60, 0);
                    func_02026c9c(self->ctx);
                    func_020264d8(self->ctx, -1);
                    self->state = 800;
                }
                if (x >= 57 && x <= 135 && y >= 146 && y <= 174) {
                    func_02009f2c(data_020fdc60, 0);
                    func_02026c9c(self->ctx);
                    func_020264d8(self->ctx, -1);
                    self->state = 900;
                }
            }
            break;
        case 800:
            if (func_02081550(data_0210bc08, 0) != 0) {
                func_0208b518(self->model);
                func_02083c54(data_020fe578, 6, 12, 1, 1);
                func_02083420(data_020fe578, 6, 12);
                func_02083c54(data_020fe578, 6, 13, 1, 1);
                func_02083420(data_020fe578, 6, 13);
                func_02083c54(data_020fe578, 6, 15, 1, 1);
                func_02083420(data_020fe578, 6, 15);
                func_02083c54(data_020fe578, 6, 6, 1, 1);
                func_02083420(data_020fe578, 6, 6);
                func_02088f64(self->cam, 0, 0, 0);
                func_02007a14(data_020fda08, 0x10);
                func_020079f4(data_020fda08);
                self->state = 0;
                self->mode  = 2;
                func_ov024_02202454(self);
                func_ov024_0220237c(self, 0);
                func_01ff9880(self->path, data_ov024_02203c00, data_ov024_02203c1c);
                for (i = 0, j = 0; i < 6; i++, j += 2) {
                    if (i == 3 && func_020977cc(data_0211018c, 0x2C) != 0) {
                        func_02082f9c(data_020fe578, 6, i, data_ov024_02203780, data_ov024_022038cc[j + 1], self->path);
                    } else {
                        func_02082f9c(data_020fe578, 6, i, (void *) data_ov024_022038cc[j], data_ov024_022038cc[j + 1],
                                      self->path);
                    }
                    func_020834fc(data_020fe578, 6, i, -1, -1);
                }
                func_02082f9c(data_020fe578, 6, 14, (void *) data_ov024_02203838[6], data_ov024_02203838[7], self->path);
                func_020834fc(data_020fe578, 6, 14, -1, -1);
                func_01ff98f8(self->path);
                func_02026c5c(self->ctx);
                func_0202649c(self->ctx, -1);
                return 0;
            }
            break;
        case 900:
            if (func_02081550(data_0210bc08, 0) != 0) {
                func_0208b518(self->model);
                func_02083c54(data_020fe578, 6, 12, 1, 1);
                func_02083420(data_020fe578, 6, 12);
                func_02083c54(data_020fe578, 6, 13, 1, 1);
                func_02083420(data_020fe578, 6, 13);
                func_02083c54(data_020fe578, 6, 15, 1, 1);
                func_02083420(data_020fe578, 6, 15);
                func_02088f64(self->cam, 0, 0, 0);
                func_02007a14(data_020fda08, 0x10);
                func_020079f4(data_020fda08);
                self->state = 0;
                self->mode  = 3;
                func_ov024_02202454(self);
                func_ov024_0220237c(self, 1);
                func_01ff9880(self->path, data_ov024_02203c00, data_ov024_02203c1c);
                for (i = 0, j = 0; i < 11; i++, j += 2) {
                    func_02082f9c(data_020fe578, 6, i, (void *) data_ov024_022038fc[j], data_ov024_022038fc[j + 1],
                                  self->path);
                    func_020834fc(data_020fe578, 6, i, -1, -1);
                }
                func_01ff98f8(self->path);
                func_02026c5c(self->ctx);
                func_0202649c(self->ctx, -1);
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
                func_02026c9c(self->ctx);
                func_020264d8(self->ctx, -1);
                func_0200a060(data_020fdc60, 1, 0x37);
                self->done = 1;
            }
            break;
    }
    if (func_020267d8(self->ctx, 5) != 0 && self->enabled != 0) {
        if (func_0202778c(self->ctx, 5) != 0 && self->state > 0) {
            func_020264d8(self->ctx, -1);
            if (self->state >= 3 && self->state < 100) {
                self->state = 1000;
            } else if (self->state == 1) {
                func_02026c9c(self->ctx);
                self->done = 1;
            }
        }
    }
    if (self->done != 0 && func_02081550(data_0210bc08, 0) != 0) {
        func_0208b518(self->model);
        func_02083c54(data_020fe578, 6, 12, 1, 1);
        func_02083420(data_020fe578, 6, 12);
        func_02083c54(data_020fe578, 6, 13, 1, 1);
        func_02083420(data_020fe578, 6, 13);
        func_02083c54(data_020fe578, 6, 15, 1, 1);
        func_02083420(data_020fe578, 6, 15);
        func_0208dc80(data_02107740, 0x27, 0);
        return 1;
    }
    return 0;
}
