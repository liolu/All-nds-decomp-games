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
u8 func_0200983c(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a048(void *, s32, s32);
s32 func_020977d4(void *, s32);
void func_020265b8(void *, s32);
s32 func_020840a4(void *, s32, s16, s32, u8);
s32 func_02083870(void *, s32, s16);
void func_02026d3c(void *);
void func_0202657c(void *, s32);
s32 func_020268b8(void *, s32);
s32 func_0202786c(void *, s32);
void func_02026d7c(void *);
void func_02009f14(void *, s32);
void func_0208b5e4(void *);
void func_020893b4(void *, u8, u8, u8);
void func_020079fc(void *, s32);
void func_020079dc(void *);
void func_ov024_02202574(Obj *);
void func_ov024_0220249c(Obj *, s32);
s32 func_01ff9880(void *, void *, void *);
s32 func_01ff98f8(void *);
s32 func_020833ec(void *, s32, s16, void *, s32, void *);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_0208dd4c(void *, s32, s32);
extern u8 data_020fdd5a[];
extern u8 data_020fdf08[];
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern u8 data_021077c0[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];
extern u8 data_ov024_022038a0[];
extern s32 data_ov024_02203958[];
extern s32 data_ov024_022039ec[];
extern s32 data_ov024_02203a1c[];
extern u8 data_ov024_02203d20[];
extern u8 data_ov024_02203d3c[];

s32 func_ov024_021fd668(Obj *self) {
    s32 i;
    s32 j;

    switch (self->state) {
        case 0:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->state = 3;
            }
            break;
        case 3:
            if (func_020819a0(data_0210bc88, 0) != 0 && func_0200983c(data_020fdd5a) != 0) {
                s16 x = func_02009908(data_020fdd5a);
                s16 y = func_02009948(data_020fdd5a);

                if (x >= 60 && x <= 132 && y >= 74 && y <= 133) {
                    func_02009f14(data_020fe160, 0);
                    func_02026d7c(self->ctx);
                    func_020265b8(self->ctx, -1);
                    self->state = 800;
                }
                if (x >= 57 && x <= 135 && y >= 146 && y <= 174) {
                    func_02009f14(data_020fe160, 0);
                    func_02026d7c(self->ctx);
                    func_020265b8(self->ctx, -1);
                    self->state = 900;
                }
            }
            break;
        case 800:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                func_0208b5e4(self->model);
                func_020840a4(data_020fea78, 6, 12, 1, 1);
                func_02083870(data_020fea78, 6, 12);
                func_020840a4(data_020fea78, 6, 13, 1, 1);
                func_02083870(data_020fea78, 6, 13);
                func_020840a4(data_020fea78, 6, 15, 1, 1);
                func_02083870(data_020fea78, 6, 15);
                func_020840a4(data_020fea78, 6, 6, 1, 1);
                func_02083870(data_020fea78, 6, 6);
                func_020893b4(self->cam, 0, 0, 0);
                func_020079fc(data_020fdf08, 0x10);
                func_020079dc(data_020fdf08);
                self->state = 0;
                self->mode  = 2;
                func_ov024_02202574(self);
                func_ov024_0220249c(self, 0);
                func_01ff9880(self->path, data_ov024_02203d20, data_ov024_02203d3c);
                for (i = 0, j = 0; i < 6; i++, j += 2) {
                    if (i == 3 && func_020977d4(data_0211020c, 0x2C) != 0) {
                        func_020833ec(data_020fea78, 6, i, data_ov024_022038a0, data_ov024_022039ec[j + 1], self->path);
                    } else {
                        func_020833ec(data_020fea78, 6, i, (void *) data_ov024_022039ec[j], data_ov024_022039ec[j + 1],
                                      self->path);
                    }
                    func_0208394c(data_020fea78, 6, i, -1, -1);
                }
                func_020833ec(data_020fea78, 6, 14, (void *) data_ov024_02203958[6], data_ov024_02203958[7], self->path);
                func_0208394c(data_020fea78, 6, 14, -1, -1);
                func_01ff98f8(self->path);
                func_02026d3c(self->ctx);
                func_0202657c(self->ctx, -1);
                return 0;
            }
            break;
        case 900:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                func_0208b5e4(self->model);
                func_020840a4(data_020fea78, 6, 12, 1, 1);
                func_02083870(data_020fea78, 6, 12);
                func_020840a4(data_020fea78, 6, 13, 1, 1);
                func_02083870(data_020fea78, 6, 13);
                func_020840a4(data_020fea78, 6, 15, 1, 1);
                func_02083870(data_020fea78, 6, 15);
                func_020893b4(self->cam, 0, 0, 0);
                func_020079fc(data_020fdf08, 0x10);
                func_020079dc(data_020fdf08);
                self->state = 0;
                self->mode  = 3;
                func_ov024_02202574(self);
                func_ov024_0220249c(self, 1);
                func_01ff9880(self->path, data_ov024_02203d20, data_ov024_02203d3c);
                for (i = 0, j = 0; i < 11; i++, j += 2) {
                    func_020833ec(data_020fea78, 6, i, (void *) data_ov024_02203a1c[j], data_ov024_02203a1c[j + 1],
                                  self->path);
                    func_0208394c(data_020fea78, 6, i, -1, -1);
                }
                func_01ff98f8(self->path);
                func_02026d3c(self->ctx);
                func_0202657c(self->ctx, -1);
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
                func_02026d7c(self->ctx);
                func_020265b8(self->ctx, -1);
                func_0200a048(data_020fe160, 1, 0x37);
                self->done = 1;
            }
            break;
    }
    if (func_020268b8(self->ctx, 5) != 0 && self->enabled != 0) {
        if (func_0202786c(self->ctx, 5) != 0 && self->state > 0) {
            func_020265b8(self->ctx, -1);
            if (self->state >= 3 && self->state < 100) {
                self->state = 1000;
            } else if (self->state == 1) {
                func_02026d7c(self->ctx);
                self->done = 1;
            }
        }
    }
    if (self->done != 0 && func_020819a0(data_0210bc88, 0) != 0) {
        func_0208b5e4(self->model);
        func_020840a4(data_020fea78, 6, 12, 1, 1);
        func_02083870(data_020fea78, 6, 12);
        func_020840a4(data_020fea78, 6, 13, 1, 1);
        func_02083870(data_020fea78, 6, 13);
        func_020840a4(data_020fea78, 6, 15, 1, 1);
        func_02083870(data_020fea78, 6, 15);
        func_0208dd4c(data_021077c0, 0x27, 0);
        return 1;
    }
    return 0;
}
