#include "m2c.h"

typedef struct {
    s32 top;
    s32 left;
    s32 bottom;
    s32 right;
} Rect;

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Random;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A0];
    s16 state;
    s16 mode;
    u8 pad_2B0[4];
    s16 startX;
    s16 startY;
    u8 pad_2B8[4];
    s16 step;
    s16 wait;
    s32 timer;
    u8 closing;
    u8 pressed;
    u8 pad_2C6[4];
    u8 leftPulled;
    u8 rightPulled;
    u8 pad_2CC[0x15C];
    Random random;
    s16 idle;
    s16 pulls;
    u8 pad_438[6];
    s16 result;
    s16 unk_440;
    u8 pulled;
} Obj;

void func_01ff9878(void *);
void func_01ff987c(void *);
void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
s32 func_0200983c(void *);
s32 func_020097c4(void *);
s32 func_020097d8(void *, const Rect *);
s32 func_02009844(void *, const Rect *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a048(void *, s32, s32);
void func_020265b8(void *, s32);
void func_0202657c(void *, s32);
void func_02026c78(void *, s32);
void func_02026cbc(void *, s32);
void func_02026d00(void *, s32);
void func_02026f48(void *, s32);
s32 func_0202786c(void *, s32);
void func_0204d418(void *, s32);
void func_0204d914(void *, s32, void *);
s32 func_0204dad8(void *, s32);
void func_0204db54(void *, s32, s32);
void func_020502d8(void *, s32, s32, s32);
s32 func_020508f4(void *, s32);
void func_020525ec(void *, s32, f32);
void func_02064fcc(Obj *, s32, s32);
void func_0206501c(Obj *, void *);
void func_02065254(Obj *);
s32 func_020819a0(void *, s32);
void func_020833ec(void *, s32, s32, void *, void *, void *);
void func_0208394c(void *, s32, s32, s32, s32);
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern u8 data_020ffd7c[];
extern u8 data_0210bc88[];
extern void *data_ov015_021fe340[];
extern u8 data_ov015_021fe4a8[];
extern u8 data_ov015_021fe4c4[];
extern u8 data_ov015_021fe4e0[];
extern u8 data_ov015_021fe4f0[];
extern u8 data_ov015_021fe4f4[];
extern u8 data_ov015_021fe504[];
extern u8 data_ov015_021fe508[];
extern Rect data_ov015_021fe520[];
extern const Rect data_ov015_021fe550;
extern const Rect data_ov015_021fe570;
extern const Rect data_ov015_021fe580;

static inline s32 Rect_Contains(s32 x, s32 y, const Rect *rect) {
    if (x < rect->left) {
        return 0;
    }
    if (x > rect->right) {
        return 0;
    }
    if (y < rect->top) {
        return 0;
    }
    if (y > rect->bottom) {
        return 0;
    }
    return 1;
}

s32 func_ov015_021fd15c(Obj *self) {
    s32 result = 0;

    switch (self->state) {
        case 0:
            switch (self->step) {
                case 0: {
                    s32 archive[68];

                    func_01ff9878(archive);
                    func_01ff9880(archive, data_ov015_021fe4a8, data_ov015_021fe4c4);
                    func_020833ec(data_020fea78, 6, 10, data_ov015_021fe4e0, data_ov015_021fe4f0, archive);
                    func_0208394c(data_020fea78, 6, 10, -1, -1);
                    func_020833ec(data_020fea78, 6, 11, data_ov015_021fe4f4, data_ov015_021fe504, archive);
                    func_0208394c(data_020fea78, 6, 11, -1, -1);
                    func_01ff98f8(archive);
                    self->step++;
                    func_01ff987c(archive);
                    break;
                }
                case 1:
                    if (func_0204dad8(data_020ffd7c, 1) == 0) {
                        func_02026cbc(self->ctx, 60);
                        self->state = 1;
                        self->step  = 0;
                    }
                    break;
            }
            break;
        case 1:
            if (self->pulled == 0) {
                if (func_0200983c(data_020fdd5a) != 0) {
                    self->startX = func_02009908(data_020fdd5a);
                    self->startY = func_02009948(data_020fdd5a);
                }
                if (func_02009844(data_020fdd5a, &data_ov015_021fe570) != 0) {
                    self->state = 2;
                }
                if (func_02009844(data_020fdd5a, &data_ov015_021fe580) != 0) {
                    self->state = 2;
                }
                if (self->closing == 0 && func_0202786c(self->ctx, 5) != 0) {
                    self->closing = 1;
                    func_020265b8(self->ctx, -1);
                    func_02026d00(self->ctx, 60);
                }
                if (self->closing != 0 && func_020819a0(data_0210bc88, 0) != 0 && func_0204dad8(data_020ffd7c, 1) == 0) {
                    result = 2;
                }
            }
            break;
        case 2:
            if (Rect_Contains(self->startX, self->startY, &data_ov015_021fe520[6]) &&
                func_020097d8(data_020fdd5a, &data_ov015_021fe580) != 0) {
                s32 distance = self->startY - (s16) func_02009948(data_020fdd5a);

                if (distance > 2) {
                    if (self->leftPulled == 0) {
                        func_0200a048(data_020fe160, 2, 0x28);
                    }
                    self->leftPulled = 1;
                } else if (distance < -2) {
                    if (self->leftPulled != 0) {
                        func_0200a048(data_020fe160, 3, 0x28);
                    }
                    self->leftPulled = 0;
                }
            }
            if (Rect_Contains(self->startX, self->startY, &data_ov015_021fe520[5]) &&
                func_020097d8(data_020fdd5a, &data_ov015_021fe570) != 0) {
                s32 distance = self->startY - (s16) func_02009948(data_020fdd5a);

                if (distance > 2) {
                    if (self->rightPulled == 0) {
                        func_0200a048(data_020fe160, 2, 0x28);
                    }
                    self->rightPulled = 1;
                } else if (distance < -2) {
                    if (self->rightPulled != 0) {
                        func_0200a048(data_020fe160, 3, 0x28);
                    }
                    self->rightPulled = 0;
                }
            }
            if ((Rect_Contains(self->startX, self->startY, &data_ov015_021fe520[6]) ||
                 Rect_Contains(self->startX, self->startY, &data_ov015_021fe520[5])) &&
                func_020097d8(data_020fdd5a, &data_ov015_021fe550) != 0) {
                self->startX = func_02009908(data_020fdd5a);
                self->startY = func_02009948(data_020fdd5a);
                self->state  = 3;
            } else if (func_020097d8(data_020fdd5a, &data_ov015_021fe570) != 0) {
                self->startX = func_02009908(data_020fdd5a);
                self->startY = func_02009948(data_020fdd5a);
            } else if (func_020097d8(data_020fdd5a, &data_ov015_021fe580) != 0) {
                self->startX = func_02009908(data_020fdd5a);
                self->startY = func_02009948(data_020fdd5a);
            } else {
                if (self->leftPulled != 0) {
                    func_0200a048(data_020fe160, 3, 0x28);
                    self->pulled     = 1;
                    self->leftPulled = 0;
                    self->pulls++;
                }
                if (self->rightPulled != 0) {
                    func_0200a048(data_020fe160, 3, 0x28);
                    self->pulled      = 1;
                    self->rightPulled = 0;
                    self->pulls++;
                }
                self->state = 1;
            }
            break;
        case 3:
            if (func_020097d8(data_020fdd5a, &data_ov015_021fe550) != 0) {
                func_02009908(data_020fdd5a);
                if (self->startY - (s16) func_02009948(data_020fdd5a) > 2) {
                    if (self->pressed == 0) {
                        func_0200a048(data_020fe160, 0, 0x28);
                    }
                    self->pressed = 1;
                    if (self->rightPulled == 0) {
                        func_0200a048(data_020fe160, 2, 0x28);
                    }
                    self->rightPulled = 1;
                    if (self->leftPulled == 0) {
                        func_0200a048(data_020fe160, 2, 0x28);
                    }
                    self->leftPulled = 1;
                    self->closing    = 1;
                    self->state      = 5;
                }
            } else if (func_020097c4(data_020fdd5a) != 0) {
                self->state = 2;
            } else {
                self->pressed     = 0;
                self->rightPulled = 0;
                self->leftPulled  = 0;
                self->state       = 1;
            }
            break;
        case 4:
            self->step++;
            self->step %= 20;
            if (self->step == 0) {
                self->state = 1;
            }
            break;
        case 5:
            if (func_0204dad8(data_020ffd7c, 1) == 0) {
                self->state = 6;
            }
            break;
        case 6:
            switch (self->step) {
                case 0:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        func_02026c78(self->ctx, 60);
                        func_02026f48(self->ctx, 0);
                        func_020265b8(self->ctx, -1);
                        self->step = 1;
                    }
                    break;
                case 1:
                    self->timer++;
                    if (self->timer > 0) {
                        self->step = 2;
                        func_0206501c(self, data_ov015_021fe340[0]);
                        func_020525ec(data_020ffd7c, 1, 0.1f);
                        func_0200a048(data_020fe160, 0, 1);
                    }
                    break;
                case 2:
                    self->timer++;
                    if (self->timer > 120) {
                        self->timer = 0;
                        self->step  = 3;
                    }
                    break;
                case 3:
                    self->wait++;
                    self->wait %= 40;
                    if (self->wait == 0) {
                        self->step = 4;
                        func_02026d00(self->ctx, 60);
                    }
                    break;
                case 4:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        result = 2;
                    }
                    break;
            }
            break;
    }
    return result;
}
