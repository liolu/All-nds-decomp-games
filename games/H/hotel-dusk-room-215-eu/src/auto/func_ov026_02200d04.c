#include "m2c.h"

typedef struct {
    s32 top;
    s32 left;
    s32 bottom;
    s32 right;
} Rect;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    u16 state;
    u8 unk_2AE[0x43C - 0x2AE];
    s16 closing;
    s16 step;
    s16 timer;
    u8 unk_442[2];
    s32 count;
    u8 unk_448[0x164C - 0x448];
    s16 dx;
    s16 dy;
    s16 x;
    s16 y;
    s16 down;
    u8 held;
    u8 dragging;
    u8 unk_1658[4];
    f32 unk_165C;
    f32 angle;
    u8 unk_1664[0x179C - 0x1664];
    Rect handle;
    s32 unk_17AC;
    s16 unk_17B0;
    s16 unk_17B2;
    s16 unk_17B4;
} Obj;

typedef struct {
    u8 unk_000[0x17A];
    s16 unk_17A;
    s16 unk_17C;
    u8 unk_17E[0x5CC - 0x17E];
    void *owner;
} Sound;

extern Sound data_02102d5c;
extern u8 data_ov026_02202520;
extern u8 data_ov026_02202570[];
extern u8 data_02100d3a[];
extern u8 data_02101494[];
extern u8 data_02107b98[];
extern u8 data_0210ac48[];
extern u8 data_0210f110[];
extern u8 data_02113694[];
s32 func_02009884(void *, void *);
s32 func_020098f0(void *, void *);
void func_020274f4(void *, s32);
void func_02027530(void *, s32);
void func_020275ec(void *);
void func_02027cbc(void *, s32);
s32 func_02027f2c(void *);
s32 func_02028828(void *, s32);
void func_0204dc44(Sound *, s32, s32, s32, s32, s32, s32, s32);
void func_0204e0e8(Sound *, s32);
void func_0205ae60(void *);
void func_0205b740(void *, s32, s32);
void func_02065a08(Obj *, s32, s32);
void func_02065b70(Obj *);
s32 func_02082d64(void *, s32);
void func_0208f5c4(void *, s32, s32);
s32 func_02098d00(void *);
void func_0209a500(void *, s32);
s32 func_ov026_0220019c(Obj *);
s32 func_ov026_022011b4(Obj *);
s32 func_ov026_0220166c(Obj *);
s32 func_ov026_02201910(Obj *);
s32 func_ov026_02201f7c(Obj *);

s32 func_ov026_02200d04(Obj *self) {
    s32 ret = 0;

    data_ov026_02202520 = 0;
    func_02065b70(self);
    func_020275ec(self->unk_00C);
    if (self->unk_17B4 != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 0);
        }
        data_02102d5c.unk_17A = 0;
        data_02102d5c.unk_17C = 0;
        self->unk_17B4        = 0;
        data_02102d5c.owner   = NULL;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(data_02101494);
        func_0205b740(data_02101494, 0, 0);
        func_0205b740(data_02101494, 1, 0);
    }
    switch (self->state) {
        case 0:
            if (func_ov026_0220019c(self) != 0) {
                func_020274f4(self->unk_00C, -1);
                self->state = 1;
            }
            break;
        case 1:
            if (func_ov026_022011b4(self) != 0) {
                self->state = 5;
            }
            if (func_020098f0(data_02100d3a, data_ov026_02202570) != 0) {
                self->held = 1;
            } else if (self->held != 0 && self->dy > 2) {
                if (func_02027f2c(self->unk_00C) != 0) {
                    self->step  = 0;
                    self->state = 2;
                }
            } else if (func_02009884(data_02100d3a, data_ov026_02202570) == 0) {
                self->held = 0;
            }
            break;
        case 2:
            if (func_ov026_0220166c(self) != 0) {
                self->state = 3;
                self->step  = 0;
            }
            break;
        case 3:
            if (self->step == 0) {
                func_0204dc44(&data_02102d5c, 1, 1, 0x12, 0, 0, -1, 0);
                self->state    = 4;
                self->step     = 0;
                self->unk_17B2 = 1;
            }
            break;
        case 4:
            if (self->step == 0) {
                func_020274f4(self->unk_00C, -1);
                self->timer = 0x32;
                self->step++;
            } else {
                self->timer--;
                if (self->timer <= 0) {
                    self->timer = 0;
                    func_02065a08(self, 1, 2);
                    self->state = 1;
                    self->step  = 0;
                }
            }
            break;
        case 5:
            if (func_ov026_02201910(self) != 0) {
                self->state++;
                ret = 2;
                func_0208f5c4(data_0210ac48, 0x10, 0);
            }
            break;
    }
    if (func_02028828(self->unk_00C, 5) != 0) {
        func_02027cbc(self->unk_00C, 0x3C);
        func_02027530(self->unk_00C, -1);
        self->closing = 1;
    }
    if (self->closing != 0 && func_02082d64(data_0210f110, 0) != 0) {
        func_0208f5c4(data_0210ac48, 0x10, 0);
        ret = 2;
    }
    if (func_ov026_02201f7c(self) != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 2);
        }
        ret = 1;
    }
    return ret;
}
