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
void func_ov024_022069a4(Obj *, s16);
u8 func_020098e8(void *);
s32 func_ov024_022056dc(Obj *);
void func_0200a0f4(void *, s32, s32);
s32 func_020992cc(void *, s32);
s32 func_0200a62c(void *, s32);
void func_02009fc0(void *, s32);
s32 func_02027874(void *, s32);
s32 func_02028828(void *, s32);
void func_02027d38(void *);
void func_02027530(void *, s32);
s32 func_ov024_022060d8(Obj *);
s32 func_02085468(void *, s32, s16, s32, u8);
s32 func_02084c34(void *, s32, s16);
void func_ov024_02205a8c(Obj *);
void func_ov024_02206748(Obj *);
void func_02027cf8(void *);
void func_020274f4(void *, s32);
s32 func_ov024_022063fc(Obj *, f32 *, f32, f32);
void func_ov024_022053ac(Obj *);
s32 func_020268b8(void *, s32);
s32 func_0202786c(void *, s32);
void func_02026d7c(void *);
void func_0208a7c0(void *, u8, u8, u8, u8);
void func_0208a7d8(void *, s32);
void func_0208a800(void *, s32, f32, f32, f32);
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_02113694[];
extern f32 data_ov024_02206c8c[];

s32 func_ov024_02201908(Obj *self) {
    s32 i;

    if (func_02027874(self->ctx, 5) != 0 && self->enabled != 0 && func_02028828(self->ctx, 5) != 0) {
        self->grabbed = -1;
        func_ov024_022069a4(self, 5);
        func_02027d38(self->ctx);
        func_02027530(self->ctx, -1);
        self->state = 3;
    }

    switch (self->state) {
        case 0:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_ov024_022069a4(self, 2);
                self->timer = -15;
                self->state++;
            }
            break;
        case 1:
            if (self->timer < 0) {
                self->timer++;
            } else if (func_020098e8(data_02100d3a) != 0) {
                self->previous = self->grabbed;
                self->grabbed  = func_ov024_022056dc(self);
                if (self->grabbed != -1) {
                    func_0200a0f4(data_02101140, 1, 8);
                    if (self->previous == self->grabbed) {
                        func_ov024_022069a4(self, 5);
                        if (self->grabbed == 3) {
                            self->memo    = 0x17;
                            self->slot    = 30;
                            self->enabled = 0;
                            self->state   = 2;
                        } else if (self->grabbed == 5 && func_020992cc(data_02113694, 0x1D) != 0) {
                            self->memo    = 0x2C;
                            self->slot    = 31;
                            self->enabled = 0;
                            self->state   = 2;
                        } else if (self->grabbed == 9 && func_020992cc(data_02113694, 0x28) != 0) {
                            self->memo    = 0x1C;
                            self->slot    = 30;
                            self->enabled = 0;
                            self->state   = 2;
                        } else if (self->grabbed == 10 && func_020992cc(data_02113694, 0x2E) != 0) {
                            self->memo    = 0xE;
                            self->slot    = 30;
                            self->enabled = 0;
                            self->state   = 2;
                        } else if (self->grabbed == 6 && func_020992cc(data_02113694, 0x2F) != 0) {
                            self->memo    = 0x2D;
                            self->slot    = 30;
                            self->enabled = 0;
                            self->state   = 2;
                        } else {
                            self->state = 100;
                            func_02027530(self->ctx, -1);
                            self->timer = 30;
                        }
                    } else {
                        func_0200a0f4(data_02101140, 0, 0x26);
                        if (func_0200a62c(data_02101140, 2) == -1) {
                            func_02009fc0(data_02101140, 1);
                        }
                        self->state = 500;
                    }
                }
            }
            break;
        case 2:
            self->frame++;
            if (func_ov024_022060d8(self) != 0) {
                self->enabled = 1;
                func_ov024_022069a4(self, 2);
                self->state = 1;
            }
            break;
        case 3:
            if (func_02082d64(data_0210f110, 0) != 0) {
                for (i = 0; i < 11; i++) {
                    func_02085468(data_02101a58, 6, i, 1, 1);
                    func_02084c34(data_02101a58, 6, i);
                }
                func_ov024_02205a8c(self);
                func_02085468(data_02101a58, 6, 30, 1, 1);
                func_02084c34(data_02101a58, 6, 30);
                func_02085468(data_02101a58, 6, 31, 1, 1);
                func_02084c34(data_02101a58, 6, 31);
                func_0208a7c0(self->cam, 0, 0, 0xFF, 0xBF);
                func_0208a7d8(self->cam, 1);
                func_0208a800(self->cam, 30, 1.3350785f, 0.1f, 60.0f);
                func_ov024_02206748(self);
                self->x = 0.0f;
                self->y = 0.0f;
                func_02027cf8(self->ctx);
                func_020274f4(self->ctx, -1);
                self->state = 3;
                self->mode  = 1;
                self->x     = -1.1999999f;
                self->y     = 0.46f;
                return 1;
            }
            break;
        case 501:
            self->wait++;
            if (self->wait > 30) {
                self->wait   = 0;
                self->result = 2;
                self->state  = 2;
            }
            break;
        case 100:
            self->timer--;
            if (self->timer <= 0) {
                self->timer  = 0;
                self->result = 2;
                self->state  = 200;
            }
            break;
        case 200:
            switch (self->timer) {
                case 0:
                    func_020274f4(self->ctx, -1);
                    self->timer++;
                    break;
                case 30:
                    self->timer = 0;
                    func_ov024_022069a4(self, 2);
                    self->state = 1;
                    return;
                default:
                    self->timer++;
                    break;
            }
            break;
        case 500: {
            f32 width;
            f32 height;

            switch (self->grabbed) {
                case 1:
                case 4:
                    width  = data_ov024_02206c8c[self->grabbed * 8 + 6];
                    height = data_ov024_02206c8c[self->grabbed * 8 + 7];
                    break;
                case 0:
                case 2:
                case 3:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                    width  = data_ov024_02206c8c[self->grabbed * 8 + 6];
                    height = data_ov024_02206c8c[self->grabbed * 8 + 7];
                    break;
            }
            if (func_ov024_022063fc(self, self->posB, width, height) == 0) {
                self->state = 1;
            }
            break;
        }
    }
    func_ov024_022053ac(self);
    return 0;
}
