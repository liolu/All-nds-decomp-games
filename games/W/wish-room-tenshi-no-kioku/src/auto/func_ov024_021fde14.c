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

s32 func_020819a0(void *, s32);
void func_ov024_02203458(Obj *, s16);
s32 func_0200953c(void *, s32);
s32 func_0200983c(void *);
void func_02009f14(void *, s32);
s32 func_0200a580(void *, s32);
void func_0209a0c8(void *);
s32 func_ov024_02201fb0(Obj *);
void func_0200a048(void *, s32, s32);
s32 func_020977d4(void *, s32);
void func_020265b8(void *, s32);
s32 func_ov024_02202b8c(Obj *);
s32 func_020840a4(void *, s32, s16, s32, u8);
s32 func_02083870(void *, s32, s16);
void func_ov024_02202540(Obj *);
void func_ov024_022025a4(Obj *);
void func_ov024_022031fc(Obj *);
void func_02026d3c(void *);
void func_0202657c(void *, s32);
s32 func_ov024_02202eb0(Obj *, f32 *, f32, f32);
void func_ov024_02201e60(Obj *);
s32 func_020268b8(void *, s32);
s32 func_0202786c(void *, s32);
void func_02026d7c(void *);
extern u8 data_020fdd40[];
extern u8 data_020fe160[];
extern u8 data_020fdd5a[];
extern u8 data_020fea78[];
extern u8 data_0211020c[];
extern u8 data_0210bc88[];
extern u8 data_ov024_02203d58[];
extern f32 data_ov024_02203680[];

s32 func_ov024_021fde14(Obj *self) {
    s32 i;

    switch (self->state) {
        case 0:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                func_ov024_02203458(self, 2);
                self->timer = -15;
                self->state++;
            }
            break;
        case 1:
            if (self->timer < 0) {
                self->timer++;
            } else {
                if (func_0200953c(data_020fdd40, 4) != 0) {
                    func_02009f14(data_020fe160, 1);
                    func_0209a0c8(data_ov024_02203d58);
                }
                if (func_0200983c(data_020fdd5a) != 0) {
                    self->previous = self->grabbed;
                    self->grabbed  = func_ov024_02201fb0(self);
                    if (self->grabbed != -1) {
                        func_0200a048(data_020fe160, 1, 8);
                        if (self->previous == self->grabbed) {
                            func_ov024_02203458(self, 5);
                            if (self->grabbed == 5 && func_020977d4(data_0211020c, 6) != 0) {
                                self->memo    = 0x12;
                                self->slot    = 30;
                                self->enabled = 0;
                                self->state   = 2;
                            } else if (self->grabbed == 3 && func_020977d4(data_0211020c, 0x2D) != 0) {
                                self->memo    = 0x3F;
                                self->slot    = 30;
                                self->enabled = 0;
                                self->state   = 2;
                            } else if (self->grabbed == 3 && func_020977d4(data_0211020c, 0x2C) != 0) {
                                self->memo    = 0xD;
                                self->slot    = 30;
                                self->enabled = 0;
                                self->state   = 2;
                            } else {
                                self->state = 100;
                                func_020265b8(self->ctx, -1);
                                self->timer = 30;
                            }
                        } else {
                            func_0200a048(data_020fe160, 0, 0x26);
                            if (func_0200a580(data_020fe160, 2) == -1) {
                                func_02009f14(data_020fe160, 1);
                            }
                            self->state = 500;
                        }
                    }
                }
            }
            break;
        case 2:
            self->frame++;
            if (func_ov024_02202b8c(self) != 0) {
                self->enabled = 1;
                func_ov024_02203458(self, 2);
                self->state = 1;
            }
            break;
        case 3:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                for (i = 0; i < 6; i++) {
                    func_020840a4(data_020fea78, 6, i, 1, 1);
                    func_02083870(data_020fea78, 6, i);
                }
                func_020840a4(data_020fea78, 6, 14, 1, 1);
                func_02083870(data_020fea78, 6, 14);
                func_ov024_02202540(self);
                func_020840a4(data_020fea78, 6, 30, 1, 1);
                func_02083870(data_020fea78, 6, 30);
                func_ov024_022025a4(self);
                func_ov024_022031fc(self);
                self->x = 0.0f;
                self->y = 0.0f;
                func_02026d3c(self->ctx);
                func_0202657c(self->ctx, -1);
                self->state = 3;
                self->mode  = 1;
                self->x     = -1.1999999f;
                self->y     = 0.46f;
                return 1;
            }
            break;
        case 100:
            self->timer--;
            if (self->timer <= 0) {
                self->timer  = 0;
                self->result = 1;
                self->state  = 200;
            }
            break;
        case 101:
            self->result = 3;
            self->state  = 200;
            break;
        case 200:
            switch (self->timer) {
                case 0:
                    func_0202657c(self->ctx, -1);
                    self->timer++;
                    break;
                case 30:
                    self->timer = 0;
                    func_ov024_02203458(self, 2);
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
                case 0:
                case 1:
                    width  = data_ov024_02203680[self->grabbed * 8 + 6];
                    height = data_ov024_02203680[self->grabbed * 8 + 7];
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                    width  = data_ov024_02203680[self->grabbed * 8 + 6];
                    height = data_ov024_02203680[self->grabbed * 8 + 7];
                    break;
            }
            if (func_ov024_02202eb0(self, self->posA, width, height) == 0) {
                self->state = 1;
            }
            break;
        }
    }
    func_ov024_02201e60(self);
    if (func_020268b8(self->ctx, 5) != 0 && self->enabled != 0) {
        if (func_0202786c(self->ctx, 5) != 0) {
            func_02026d7c(self->ctx);
            func_ov024_02203458(self, 5);
            func_020265b8(self->ctx, -1);
            self->state = 3;
        }
    }
    return 0;
}
