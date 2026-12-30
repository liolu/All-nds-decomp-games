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
extern const Rect data_ov015_021fe520[];
extern const Rect data_ov015_021fe550;
extern const Rect data_ov015_021fe570;
extern const Rect data_ov015_021fe580;

static inline u16 Random_Next(Random *r, u16 max) {
    r->seed = r->mul * r->seed + r->add;
    return ((r->seed >> 16) * max) >> 16;
}

void func_ov015_021fdc04(Obj *self) {
    if (self->pulled != 0) {
        switch (self->step) {
            case 0:
                if (self->pulls > 3) {
                    func_020502d8(data_020ffd7c, 1, 0x10, 20);
                } else {
                    func_020502d8(data_020ffd7c, 1, -0x10, 10);
                }
                func_020265b8(self->ctx, -1);
                self->wait = 20;
                self->step++;
                break;
            case 1:
                if (func_020508f4(data_020ffd7c, 1) == 0) {
                    break;
                }
                self->step++;
            case 2:
                if (func_0204dad8(data_020ffd7c, 1) != 0) {
                    break;
                }
                self->step++;
            case 3:
                func_0204db54(data_020ffd7c, 1, 1);
                if (self->pulls > 3) {
                    func_020502d8(data_020ffd7c, 1, 0, 20);
                    func_02064fcc(self, 4, 2);
                    func_0206501c(self, data_ov015_021fe508);
                } else {
                    func_020502d8(data_020ffd7c, 1, 0, 10);
                    func_02065254(self);
                }
                self->step++;
                break;
            case 4:
                if (func_020508f4(data_020ffd7c, 1) == 0) {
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
                func_0204d418(data_020ffd7c, 1);
                func_0204db54(data_020ffd7c, 1, 0);
                func_0204d914(data_020ffd7c, 1, data_ov015_021fe340[1]);
                func_020525ec(data_020ffd7c, 1, 0.02f);
                self->mode++;
                break;
            case 1:
                if (self->state == 6) {
                    break;
                }
                switch (self->idle) {
                    case 500:
                        if (func_0204dad8(data_020ffd7c, 1) == 0) {
                            func_020525ec(data_020ffd7c, 1, 0.05f);
                            func_0204d914(data_020ffd7c, 1, data_ov015_021fe340[2]);
                            self->idle++;
                        }
                        break;
                    case 600:
                        if (func_0204dad8(data_020ffd7c, 1) == 0) {
                            func_020525ec(data_020ffd7c, 1, 0.02f);
                            func_0204d914(data_020ffd7c, 1, data_ov015_021fe340[1]);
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
                    func_020502d8(data_020ffd7c, 1, 0x10, 30);
                } else {
                    func_020502d8(data_020ffd7c, 1, -0x10, 10);
                }
                func_0202657c(self->ctx, -1);
                self->wait = 20;
                self->mode++;
            case 3:
                if (func_020508f4(data_020ffd7c, 1) == 0) {
                    break;
                }
                func_0204d418(data_020ffd7c, 1);
                func_0204db54(data_020ffd7c, 1, 1);
                func_0204d914(data_020ffd7c, 1, data_ov015_021fe340[1]);
                func_020525ec(data_020ffd7c, 1, 0.02f);
                self->mode++;
                break;
            case 4:
                if (func_0204dad8(data_020ffd7c, 1) == 0) {
                    if (self->pulls > 3) {
                        func_020502d8(data_020ffd7c, 1, 0, 30);
                        self->pulls = 0;
                    } else {
                        func_020502d8(data_020ffd7c, 1, 0, 10);
                    }
                    self->mode++;
                }
                break;
            case 5:
                if (func_020508f4(data_020ffd7c, 1) != 0) {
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
