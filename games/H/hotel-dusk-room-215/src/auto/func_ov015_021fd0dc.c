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
s32 func_02009854(void *);
s32 func_020097dc(void *);
s32 func_020097f0(void *, const Rect *);
s32 func_0200985c(void *, const Rect *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
void func_020264d8(void *, s32);
void func_0202649c(void *, s32);
void func_02026b98(void *, s32);
void func_02026bdc(void *, s32);
void func_02026c20(void *, s32);
void func_02026e68(void *, s32);
s32 func_0202778c(void *, s32);
void func_0204cf7c(void *, s32);
void func_0204d494(void *, s32, void *);
s32 func_0204d658(void *, s32);
void func_0204d6d4(void *, s32, s32);
void func_0204fe58(void *, s32, s32, s32);
s32 func_02050474(void *, s32);
void func_0205216c(void *, s32, f32);
void func_02064b18(Obj *, s32, s32);
void func_02064b68(Obj *, void *);
void func_02064da0(Obj *);
s32 func_02081550(void *, s32);
void func_02082f9c(void *, s32, s32, void *, void *, void *);
void func_020834fc(void *, s32, s32, s32, s32);
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_020ff87c[];
extern u8 data_0210bc08[];
extern void *data_ov015_021fe2c0[];
extern u8 data_ov015_021fe428[];
extern u8 data_ov015_021fe444[];
extern u8 data_ov015_021fe460[];
extern u8 data_ov015_021fe470[];
extern u8 data_ov015_021fe474[];
extern u8 data_ov015_021fe484[];
extern u8 data_ov015_021fe488[];
extern Rect data_ov015_021fe4a0[];
extern const Rect data_ov015_021fe4d0;
extern const Rect data_ov015_021fe4f0;
extern const Rect data_ov015_021fe500;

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

s32 func_ov015_021fd0dc(Obj *self) {
    s32 result = 0;

    switch (self->state) {
        case 0:
            switch (self->step) {
                case 0: {
                    s32 archive[68];

                    func_01ff9878(archive);
                    func_01ff9880(archive, data_ov015_021fe428, data_ov015_021fe444);
                    func_02082f9c(data_020fe578, 6, 10, data_ov015_021fe460, data_ov015_021fe470, archive);
                    func_020834fc(data_020fe578, 6, 10, -1, -1);
                    func_02082f9c(data_020fe578, 6, 11, data_ov015_021fe474, data_ov015_021fe484, archive);
                    func_020834fc(data_020fe578, 6, 11, -1, -1);
                    func_01ff98f8(archive);
                    self->step++;
                    func_01ff987c(archive);
                    break;
                }
                case 1:
                    if (func_0204d658(data_020ff87c, 1) == 0) {
                        func_02026bdc(self->ctx, 60);
                        self->state = 1;
                        self->step  = 0;
                    }
                    break;
            }
            break;
        case 1:
            if (self->pulled == 0) {
                if (func_02009854(data_020fd85a) != 0) {
                    self->startX = func_02009920(data_020fd85a);
                    self->startY = func_02009960(data_020fd85a);
                }
                if (func_0200985c(data_020fd85a, &data_ov015_021fe4f0) != 0) {
                    self->state = 2;
                }
                if (func_0200985c(data_020fd85a, &data_ov015_021fe500) != 0) {
                    self->state = 2;
                }
                if (self->closing == 0 && func_0202778c(self->ctx, 5) != 0) {
                    self->closing = 1;
                    func_020264d8(self->ctx, -1);
                    func_02026c20(self->ctx, 60);
                }
                if (self->closing != 0 && func_02081550(data_0210bc08, 0) != 0 && func_0204d658(data_020ff87c, 1) == 0) {
                    result = 2;
                }
            }
            break;
        case 2:
            if (Rect_Contains(self->startX, self->startY, &data_ov015_021fe4a0[6]) &&
                func_020097f0(data_020fd85a, &data_ov015_021fe500) != 0) {
                s32 distance = self->startY - (s16) func_02009960(data_020fd85a);

                if (distance > 2) {
                    if (self->leftPulled == 0) {
                        func_0200a060(data_020fdc60, 2, 0x28);
                    }
                    self->leftPulled = 1;
                } else if (distance < -2) {
                    if (self->leftPulled != 0) {
                        func_0200a060(data_020fdc60, 3, 0x28);
                    }
                    self->leftPulled = 0;
                }
            }
            if (Rect_Contains(self->startX, self->startY, &data_ov015_021fe4a0[5]) &&
                func_020097f0(data_020fd85a, &data_ov015_021fe4f0) != 0) {
                s32 distance = self->startY - (s16) func_02009960(data_020fd85a);

                if (distance > 2) {
                    if (self->rightPulled == 0) {
                        func_0200a060(data_020fdc60, 2, 0x28);
                    }
                    self->rightPulled = 1;
                } else if (distance < -2) {
                    if (self->rightPulled != 0) {
                        func_0200a060(data_020fdc60, 3, 0x28);
                    }
                    self->rightPulled = 0;
                }
            }
            if ((Rect_Contains(self->startX, self->startY, &data_ov015_021fe4a0[6]) ||
                 Rect_Contains(self->startX, self->startY, &data_ov015_021fe4a0[5])) &&
                func_020097f0(data_020fd85a, &data_ov015_021fe4d0) != 0) {
                self->startX = func_02009920(data_020fd85a);
                self->startY = func_02009960(data_020fd85a);
                self->state  = 3;
            } else if (func_020097f0(data_020fd85a, &data_ov015_021fe4f0) != 0) {
                self->startX = func_02009920(data_020fd85a);
                self->startY = func_02009960(data_020fd85a);
            } else if (func_020097f0(data_020fd85a, &data_ov015_021fe500) != 0) {
                self->startX = func_02009920(data_020fd85a);
                self->startY = func_02009960(data_020fd85a);
            } else {
                if (self->leftPulled != 0) {
                    func_0200a060(data_020fdc60, 3, 0x28);
                    self->pulled     = 1;
                    self->leftPulled = 0;
                    self->pulls++;
                }
                if (self->rightPulled != 0) {
                    func_0200a060(data_020fdc60, 3, 0x28);
                    self->pulled      = 1;
                    self->rightPulled = 0;
                    self->pulls++;
                }
                self->state = 1;
            }
            break;
        case 3:
            if (func_020097f0(data_020fd85a, &data_ov015_021fe4d0) != 0) {
                func_02009920(data_020fd85a);
                if (self->startY - (s16) func_02009960(data_020fd85a) > 2) {
                    if (self->pressed == 0) {
                        func_0200a060(data_020fdc60, 0, 0x28);
                    }
                    self->pressed = 1;
                    if (self->rightPulled == 0) {
                        func_0200a060(data_020fdc60, 2, 0x28);
                    }
                    self->rightPulled = 1;
                    if (self->leftPulled == 0) {
                        func_0200a060(data_020fdc60, 2, 0x28);
                    }
                    self->leftPulled = 1;
                    self->closing    = 1;
                    self->state      = 5;
                }
            } else if (func_020097dc(data_020fd85a) != 0) {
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
            if (func_0204d658(data_020ff87c, 1) == 0) {
                self->state = 6;
            }
            break;
        case 6:
            switch (self->step) {
                case 0:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        func_02026b98(self->ctx, 60);
                        func_02026e68(self->ctx, 0);
                        func_020264d8(self->ctx, -1);
                        self->step = 1;
                    }
                    break;
                case 1:
                    self->timer++;
                    if (self->timer > 0) {
                        self->step = 2;
                        func_02064b68(self, data_ov015_021fe2c0[0]);
                        func_0205216c(data_020ff87c, 1, 0.1f);
                        func_0200a060(data_020fdc60, 0, 1);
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
                        func_02026c20(self->ctx, 60);
                    }
                    break;
                case 4:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        result = 2;
                    }
                    break;
            }
            break;
    }
    return result;
}
