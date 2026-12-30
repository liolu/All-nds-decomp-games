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
extern const Rect data_ov015_021fef40[];
extern const Rect data_ov015_021fef70;
extern const Rect data_ov015_021fef90;
extern const Rect data_ov015_021fefa0;

static inline u16 Random_Next(Random *r, u16 max) {
    r->seed = r->mul * r->seed + r->add;
    return ((r->seed >> 16) * max) >> 16;
}

void func_ov015_021fe698(Obj *self) {
    if (self->pulled != 0) {
        switch (self->step) {
            case 0:
                if (self->pulls > 3) {
                    func_020507a0(data_020ffcc0, 1, 0x10, 20);
                } else {
                    func_020507a0(data_020ffcc0, 1, -0x10, 10);
                }
                func_02026ed4(self->ctx, -1);
                self->wait = 20;
                self->step++;
                break;
            case 1:
                if (func_02050dbc(data_020ffcc0, 1) == 0) {
                    break;
                }
                self->step++;
            case 2:
                if (func_0204df54(data_020ffcc0, 1) != 0) {
                    break;
                }
                self->step++;
            case 3:
                func_0204dfd0(data_020ffcc0, 1, 1);
                if (self->pulls > 3) {
                    func_020507a0(data_020ffcc0, 1, 0, 20);
                    func_020656e0(self, 4, 2);
                    func_02065730(self, data_ov015_021fef24);
                } else {
                    func_020507a0(data_020ffcc0, 1, 0, 10);
                    func_02065968(self);
                }
                self->step++;
                break;
            case 4:
                if (func_02050dbc(data_020ffcc0, 1) == 0) {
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
                func_0204d878(data_020ffcc0, 1);
                func_0204dfd0(data_020ffcc0, 1, 0);
                func_0204dd90(data_020ffcc0, 1, data_ov015_021fedc0[1]);
                func_02052ab4(data_020ffcc0, 1, 0.02f);
                self->mode++;
                break;
            case 1:
                if (self->state == 6) {
                    break;
                }
                switch (self->idle) {
                    case 500:
                        if (func_0204df54(data_020ffcc0, 1) == 0) {
                            func_02052ab4(data_020ffcc0, 1, 0.05f);
                            func_0204dd90(data_020ffcc0, 1, data_ov015_021fedc0[2]);
                            self->idle++;
                        }
                        break;
                    case 600:
                        if (func_0204df54(data_020ffcc0, 1) == 0) {
                            func_02052ab4(data_020ffcc0, 1, 0.02f);
                            func_0204dd90(data_020ffcc0, 1, data_ov015_021fedc0[1]);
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
                    func_020507a0(data_020ffcc0, 1, 0x10, 30);
                } else {
                    func_020507a0(data_020ffcc0, 1, -0x10, 10);
                }
                func_02026e98(self->ctx, -1);
                self->wait = 20;
                self->mode++;
            case 3:
                if (func_02050dbc(data_020ffcc0, 1) == 0) {
                    break;
                }
                func_0204d878(data_020ffcc0, 1);
                func_0204dfd0(data_020ffcc0, 1, 1);
                func_0204dd90(data_020ffcc0, 1, data_ov015_021fedc0[1]);
                func_02052ab4(data_020ffcc0, 1, 0.02f);
                self->mode++;
                break;
            case 4:
                if (func_0204df54(data_020ffcc0, 1) == 0) {
                    if (self->pulls > 3) {
                        func_020507a0(data_020ffcc0, 1, 0, 30);
                        self->pulls = 0;
                    } else {
                        func_020507a0(data_020ffcc0, 1, 0, 10);
                    }
                    self->mode++;
                }
                break;
            case 5:
                if (func_02050dbc(data_020ffcc0, 1) != 0) {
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
