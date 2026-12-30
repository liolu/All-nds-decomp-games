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
s32 func_0200982c(void *);
s32 func_020097b4(void *);
s32 func_020097c8(void *, const Rect *);
s32 func_02009834(void *, const Rect *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_0200a038(void *, s32, s32);
void func_02026ed4(void *, s32);
void func_02026e98(void *, s32);
void func_02027610(void *, s32);
void func_02027654(void *, s32);
void func_02027698(void *, s32);
void func_020278e0(void *, s32);
s32 func_02028204(void *, s32);
void func_0204d878(void *, s32);
void func_0204dd90(void *, s32, void *);
s32 func_0204df54(void *, s32);
void func_0204dfd0(void *, s32, s32);
void func_020507a0(void *, s32, s32, s32);
s32 func_02050dbc(void *, s32);
void func_02052ab4(void *, s32, f32);
void func_020656e0(Obj *, s32, s32);
void func_02065730(Obj *, void *);
void func_02065968(Obj *);
s32 func_02082270(void *, s32);
void func_02083cbc(void *, s32, s32, void *, void *, void *);
void func_0208421c(void *, s32, s32, s32, s32);
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern u8 data_020ffcc0[];
extern u8 data_0210c074[];
extern void *data_ov015_021fedc0[];
extern u8 data_ov015_021feec4[];
extern u8 data_ov015_021feee0[];
extern u8 data_ov015_021feefc[];
extern u8 data_ov015_021fef0c[];
extern u8 data_ov015_021fef10[];
extern u8 data_ov015_021fef20[];
extern u8 data_ov015_021fef24[];
extern Rect data_ov015_021fef40[];
extern const Rect data_ov015_021fef70;
extern const Rect data_ov015_021fef90;
extern const Rect data_ov015_021fefa0;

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

s32 func_ov015_021fdbe4(Obj *self) {
    s32 result = 0;

    switch (self->state) {
        case 0:
            switch (self->step) {
                case 0: {
                    s32 archive[68];

                    func_01ff9878(archive);
                    func_01ff9880(archive, data_ov015_021feec4, data_ov015_021feee0);
                    func_02083cbc(data_020fe9bc, 6, 10, data_ov015_021feefc, data_ov015_021fef0c, archive);
                    func_0208421c(data_020fe9bc, 6, 10, -1, -1);
                    func_02083cbc(data_020fe9bc, 6, 11, data_ov015_021fef10, data_ov015_021fef20, archive);
                    func_0208421c(data_020fe9bc, 6, 11, -1, -1);
                    func_01ff98f8(archive);
                    self->step++;
                    func_01ff987c(archive);
                    break;
                }
                case 1:
                    if (func_0204df54(data_020ffcc0, 1) == 0) {
                        func_02027654(self->ctx, 60);
                        self->state = 1;
                        self->step  = 0;
                    }
                    break;
            }
            break;
        case 1:
            if (self->pulled == 0) {
                if (self->closing == 0) {
                    if (func_0200982c(data_020fdc9a) != 0) {
                        self->startX = func_020098f8(data_020fdc9a);
                        self->startY = func_02009938(data_020fdc9a);
                    }
                    if (func_02009834(data_020fdc9a, &data_ov015_021fef90) != 0) {
                        self->state = 2;
                    }
                    if (func_02009834(data_020fdc9a, &data_ov015_021fefa0) != 0) {
                        self->state = 2;
                    }
                }
                if (self->closing == 0 && func_02028204(self->ctx, 5) != 0) {
                    self->closing = 1;
                    func_02026ed4(self->ctx, -1);
                    func_02027698(self->ctx, 60);
                }
                if (self->closing != 0 && func_02082270(data_0210c074, 0) != 0 && func_0204df54(data_020ffcc0, 1) == 0) {
                    result = 2;
                }
            }
            break;
        case 2:
            if (Rect_Contains(self->startX, self->startY, &data_ov015_021fef40[6]) &&
                func_020097c8(data_020fdc9a, &data_ov015_021fefa0) != 0) {
                s32 distance = self->startY - (s16) func_02009938(data_020fdc9a);

                if (distance > 2) {
                    if (self->leftPulled == 0) {
                        func_0200a038(data_020fe0a0, 2, 0x28);
                    }
                    self->leftPulled = 1;
                } else if (distance < -2) {
                    if (self->leftPulled != 0) {
                        func_0200a038(data_020fe0a0, 3, 0x28);
                    }
                    self->leftPulled = 0;
                }
            }
            if (Rect_Contains(self->startX, self->startY, &data_ov015_021fef40[5]) &&
                func_020097c8(data_020fdc9a, &data_ov015_021fef90) != 0) {
                s32 distance = self->startY - (s16) func_02009938(data_020fdc9a);

                if (distance > 2) {
                    if (self->rightPulled == 0) {
                        func_0200a038(data_020fe0a0, 2, 0x28);
                    }
                    self->rightPulled = 1;
                } else if (distance < -2) {
                    if (self->rightPulled != 0) {
                        func_0200a038(data_020fe0a0, 3, 0x28);
                    }
                    self->rightPulled = 0;
                }
            }
            if ((Rect_Contains(self->startX, self->startY, &data_ov015_021fef40[6]) ||
                 Rect_Contains(self->startX, self->startY, &data_ov015_021fef40[5])) &&
                func_020097c8(data_020fdc9a, &data_ov015_021fef70) != 0) {
                self->startX = func_020098f8(data_020fdc9a);
                self->startY = func_02009938(data_020fdc9a);
                self->state  = 3;
            } else if (func_020097c8(data_020fdc9a, &data_ov015_021fef90) != 0) {
                self->startX = func_020098f8(data_020fdc9a);
                self->startY = func_02009938(data_020fdc9a);
            } else if (func_020097c8(data_020fdc9a, &data_ov015_021fefa0) != 0) {
                self->startX = func_020098f8(data_020fdc9a);
                self->startY = func_02009938(data_020fdc9a);
            } else {
                if (self->leftPulled != 0) {
                    func_0200a038(data_020fe0a0, 3, 0x28);
                    self->pulled     = 1;
                    self->leftPulled = 0;
                    self->pulls++;
                }
                if (self->rightPulled != 0) {
                    func_0200a038(data_020fe0a0, 3, 0x28);
                    self->pulled      = 1;
                    self->rightPulled = 0;
                    self->pulls++;
                }
                self->state = 1;
            }
            break;
        case 3:
            if (func_020097c8(data_020fdc9a, &data_ov015_021fef70) != 0) {
                func_020098f8(data_020fdc9a);
                if (self->startY - (s16) func_02009938(data_020fdc9a) > 2) {
                    if (self->pressed == 0) {
                        func_0200a038(data_020fe0a0, 0, 0x28);
                    }
                    self->pressed = 1;
                    if (self->rightPulled == 0) {
                        func_0200a038(data_020fe0a0, 2, 0x28);
                    }
                    self->rightPulled = 1;
                    if (self->leftPulled == 0) {
                        func_0200a038(data_020fe0a0, 2, 0x28);
                    }
                    self->leftPulled = 1;
                    self->closing    = 1;
                    self->state      = 5;
                }
            } else if (func_020097b4(data_020fdc9a) != 0) {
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
            if (func_0204df54(data_020ffcc0, 1) == 0) {
                self->state = 6;
            }
            break;
        case 6:
            switch (self->step) {
                case 0:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        func_02027610(self->ctx, 60);
                        func_020278e0(self->ctx, 0);
                        func_02026ed4(self->ctx, -1);
                        self->step = 1;
                    }
                    break;
                case 1:
                    self->timer++;
                    if (self->timer > 0) {
                        self->step = 2;
                        func_02065730(self, data_ov015_021fedc0[0]);
                        func_02052ab4(data_020ffcc0, 1, 0.1f);
                        func_0200a038(data_020fe0a0, 0, 1);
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
                        func_02027698(self->ctx, 60);
                    }
                    break;
                case 4:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        result = 2;
                    }
                    break;
            }
            break;
    }
    return result;
}
