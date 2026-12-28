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
extern const Rect data_ov015_021fe4a0[];
extern const Rect data_ov015_021fe4d0;
extern const Rect data_ov015_021fe4f0;
extern const Rect data_ov015_021fe500;

static inline u16 Random_Next(Random *r, u16 max) {
    r->seed = r->mul * r->seed + r->add;
    return ((r->seed >> 16) * max) >> 16;
}

void func_ov015_021fdb84(Obj *self) {
    if (self->pulled != 0) {
        switch (self->step) {
            case 0:
                if (self->pulls > 3) {
                    func_0204fe58(data_020ff87c, 1, 0x10, 20);
                } else {
                    func_0204fe58(data_020ff87c, 1, -0x10, 10);
                }
                func_020264d8(self->ctx, -1);
                self->wait = 20;
                self->step++;
                break;
            case 1:
                if (func_02050474(data_020ff87c, 1) == 0) {
                    break;
                }
                self->step++;
            case 2:
                if (func_0204d658(data_020ff87c, 1) != 0) {
                    break;
                }
                self->step++;
            case 3:
                func_0204d6d4(data_020ff87c, 1, 1);
                if (self->pulls > 3) {
                    func_0204fe58(data_020ff87c, 1, 0, 20);
                    func_02064b18(self, 4, 2);
                    func_02064b68(self, data_ov015_021fe488);
                } else {
                    func_0204fe58(data_020ff87c, 1, 0, 10);
                    func_02064da0(self);
                }
                self->step++;
                break;
            case 4:
                if (func_02050474(data_020ff87c, 1) == 0) {
                    break;
                }
                self->step++;
            case 5:
                self->wait--;
                if (self->wait <= 0) {
                    self->wait = 0;
                    if (self->pulls > 3) {
                        self->result = 2;
                    } else {
                        self->result = 1;
                    }
                    self->step = 0;
                }
                break;
        }
    } else {
        switch (self->mode) {
            case 0:
                func_0204cf7c(data_020ff87c, 1);
                func_0204d6d4(data_020ff87c, 1, 0);
                func_0204d494(data_020ff87c, 1, data_ov015_021fe2c0[1]);
                func_0205216c(data_020ff87c, 1, 0.02f);
                self->mode++;
                break;
            case 1:
                if (self->state == 6) {
                    break;
                }
                switch (self->idle) {
                    case 500:
                        if (func_0204d658(data_020ff87c, 1) == 0) {
                            func_0205216c(data_020ff87c, 1, 0.05f);
                            func_0204d494(data_020ff87c, 1, data_ov015_021fe2c0[2]);
                            self->idle++;
                        }
                        break;
                    case 600:
                        if (func_0204d658(data_020ff87c, 1) == 0) {
                            func_0205216c(data_020ff87c, 1, 0.02f);
                            func_0204d494(data_020ff87c, 1, data_ov015_021fe2c0[1]);
                            self->idle++;
                        }
                        break;
                    case 700:
                        self->idle = -Random_Next(&self->random, 500);
                    default:
                        self->idle++;
                        break;
                }
                break;
            case 2:
                if (self->pulls > 3) {
                    func_0204fe58(data_020ff87c, 1, 0x10, 30);
                } else {
                    func_0204fe58(data_020ff87c, 1, -0x10, 10);
                }
                func_0202649c(self->ctx, -1);
                self->wait = 20;
                self->mode++;
            case 3:
                if (func_02050474(data_020ff87c, 1) == 0) {
                    break;
                }
                func_0204cf7c(data_020ff87c, 1);
                func_0204d6d4(data_020ff87c, 1, 1);
                func_0204d494(data_020ff87c, 1, data_ov015_021fe2c0[1]);
                func_0205216c(data_020ff87c, 1, 0.02f);
                self->mode++;
                break;
            case 4:
                if (func_0204d658(data_020ff87c, 1) == 0) {
                    if (self->pulls > 3) {
                        func_0204fe58(data_020ff87c, 1, 0, 30);
                        self->pulls = 0;
                    } else {
                        func_0204fe58(data_020ff87c, 1, 0, 10);
                    }
                    self->mode++;
                }
                break;
            case 5:
                if (func_02050474(data_020ff87c, 1) != 0) {
                    self->mode++;
                }
                break;
            case 6:
                self->wait--;
                if (self->wait <= 0) {
                    self->wait = 0;
                    self->mode = 1;
                }
                break;
        }
    }
}
