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
s32 func_020098e8(void *);
s32 func_02009870(void *);
s32 func_02009884(void *, const Rect *);
s32 func_020098f0(void *, const Rect *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a0f4(void *, s32, s32);
void func_02027530(void *, s32);
void func_020274f4(void *, s32);
void func_02027c34(void *, s32);
void func_02027c78(void *, s32);
void func_02027cbc(void *, s32);
void func_02027f04(void *, s32);
s32 func_02028828(void *, s32);
void func_0204dbe4(void *, s32);
void func_0204e0fc(void *, s32, void *);
s32 func_0204e2c0(void *, s32);
void func_0204e33c(void *, s32, s32);
void func_02050b04(void *, s32, s32, s32);
s32 func_02051120(void *, s32);
void func_02052e18(void *, s32, f32);
void func_02065a08(Obj *, s32, s32);
void func_02065a58(Obj *, void *);
void func_02065c90(Obj *);
s32 func_02082d64(void *, s32);
void func_020847b0(void *, s32, s32, void *, void *, void *);
void func_02084d10(void *, s32, s32, s32, s32);
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];
extern u8 data_0210f110[];
extern void *data_ov015_02201800[];
extern u8 data_ov015_02201968[];
extern u8 data_ov015_02201984[];
extern u8 data_ov015_022019a0[];
extern u8 data_ov015_022019b0[];
extern u8 data_ov015_022019b4[];
extern u8 data_ov015_022019c4[];
extern u8 data_ov015_022019c8[];
extern const Rect data_ov015_022019e0[];
extern const Rect data_ov015_02201a10;
extern const Rect data_ov015_02201a30;
extern const Rect data_ov015_02201a40;

static inline u16 Random_Next(Random *r, u16 max) {
    r->seed = r->mul * r->seed + r->add;
    return ((r->seed >> 16) * max) >> 16;
}

void func_ov015_022010cc(Obj *self) {
    if (self->pulled != 0) {
        switch (self->step) {
            case 0:
                if (self->pulls > 3) {
                    func_02050b04(data_02102d5c, 1, 0x10, 20);
                } else {
                    func_02050b04(data_02102d5c, 1, -0x10, 10);
                }
                func_02027530(self->ctx, -1);
                self->wait = 20;
                self->step++;
                break;
            case 1:
                if (func_02051120(data_02102d5c, 1) == 0) {
                    break;
                }
                self->step++;
            case 2:
                if (func_0204e2c0(data_02102d5c, 1) != 0) {
                    break;
                }
                self->step++;
            case 3:
                func_0204e33c(data_02102d5c, 1, 1);
                if (self->pulls > 3) {
                    func_02050b04(data_02102d5c, 1, 0, 20);
                    func_02065a08(self, 4, 2);
                    func_02065a58(self, data_ov015_022019c8);
                } else {
                    func_02050b04(data_02102d5c, 1, 0, 10);
                    func_02065c90(self);
                }
                self->step++;
                break;
            case 4:
                if (func_02051120(data_02102d5c, 1) == 0) {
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
                func_0204dbe4(data_02102d5c, 1);
                func_0204e33c(data_02102d5c, 1, 0);
                func_0204e0fc(data_02102d5c, 1, data_ov015_02201800[1]);
                func_02052e18(data_02102d5c, 1, 0.02f);
                self->mode++;
                break;
            case 1:
                if (self->state == 6) {
                    break;
                }
                switch (self->idle) {
                    case 500:
                        if (func_0204e2c0(data_02102d5c, 1) == 0) {
                            func_02052e18(data_02102d5c, 1, 0.05f);
                            func_0204e0fc(data_02102d5c, 1, data_ov015_02201800[2]);
                            self->idle++;
                        }
                        break;
                    case 600:
                        if (func_0204e2c0(data_02102d5c, 1) == 0) {
                            func_02052e18(data_02102d5c, 1, 0.02f);
                            func_0204e0fc(data_02102d5c, 1, data_ov015_02201800[1]);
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
                    func_02050b04(data_02102d5c, 1, 0x10, 30);
                } else {
                    func_02050b04(data_02102d5c, 1, -0x10, 10);
                }
                func_020274f4(self->ctx, -1);
                self->wait = 20;
                self->mode++;
            case 3:
                if (func_02051120(data_02102d5c, 1) == 0) {
                    break;
                }
                func_0204dbe4(data_02102d5c, 1);
                func_0204e33c(data_02102d5c, 1, 1);
                func_0204e0fc(data_02102d5c, 1, data_ov015_02201800[1]);
                func_02052e18(data_02102d5c, 1, 0.02f);
                self->mode++;
                break;
            case 4:
                if (func_0204e2c0(data_02102d5c, 1) == 0) {
                    if (self->pulls > 3) {
                        func_02050b04(data_02102d5c, 1, 0, 30);
                        self->pulls = 0;
                    } else {
                        func_02050b04(data_02102d5c, 1, 0, 10);
                    }
                    self->mode++;
                }
                break;
            case 5:
                if (func_02051120(data_02102d5c, 1) != 0) {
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
