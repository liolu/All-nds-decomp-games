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

extern Sound data_020ffcc0;
extern u8 data_ov026_021ff980;
extern u8 data_ov026_021ff9d0[];
extern u8 data_020fdc9a[];
extern u8 data_020fe3f8[];
extern u8 data_02104afc[];
extern u8 data_02107bac[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];
s32 func_020097c8(void *, void *);
s32 func_02009834(void *, void *);
void func_02026e98(void *, s32);
void func_02026ed4(void *, s32);
void func_02026f90(void *);
void func_02027698(void *, s32);
s32 func_02027908(void *);
s32 func_02028204(void *, s32);
void func_0204d8d8(Sound *, s32, s32, s32, s32, s32, s32, s32);
void func_0204dd7c(Sound *, s32);
void func_0205ab04(void *);
void func_0205b3e4(void *, s32, s32);
void func_020656e0(Obj *, s32, s32);
void func_02065848(Obj *);
s32 func_02082270(void *, s32);
void func_0208f618(void *, s32, s32);
s32 func_02098c64(void *);
void func_0209a464(void *, s32);
s32 func_ov026_021fd758(Obj *);
s32 func_ov026_021fe770(Obj *);
s32 func_ov026_021feb70(Obj *);
s32 func_ov026_021fee14(Obj *);
s32 func_ov026_021ff480(Obj *);

s32 func_ov026_021fe2c0(Obj *self) {
    s32 ret = 0;

    data_ov026_021ff980 = 0;
    func_02065848(self);
    func_02026f90(self->unk_00C);
    if (self->unk_17B4 != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 0);
        }
        data_020ffcc0.unk_17A = 0;
        data_020ffcc0.unk_17C = 0;
        self->unk_17B4        = 0;
        data_020ffcc0.owner   = NULL;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(data_020fe3f8);
        func_0205b3e4(data_020fe3f8, 0, 0);
        func_0205b3e4(data_020fe3f8, 1, 0);
    }
    switch (self->state) {
        case 0:
            if (func_ov026_021fd758(self) != 0) {
                func_02026e98(self->unk_00C, -1);
                self->state = 1;
            }
            break;
        case 1:
            if (func_ov026_021fe770(self) != 0) {
                self->state = 5;
            }
            if (func_02009834(data_020fdc9a, data_ov026_021ff9d0) != 0) {
                self->held = 1;
            } else if (self->held != 0 && self->dy > 2) {
                if (func_02027908(self->unk_00C) != 0) {
                    self->step  = 0;
                    self->state = 2;
                }
            } else if (func_020097c8(data_020fdc9a, data_ov026_021ff9d0) == 0) {
                self->held = 0;
            }
            break;
        case 2:
            if (func_ov026_021feb70(self) != 0) {
                self->state = 3;
                self->step  = 0;
            }
            break;
        case 3:
            if (self->step == 0) {
                func_0204d8d8(&data_020ffcc0, 1, 1, 0x12, 0, 0, -1, 0);
                self->state    = 4;
                self->step     = 0;
                self->unk_17B2 = 1;
            }
            break;
        case 4:
            if (self->step == 0) {
                func_02026e98(self->unk_00C, -1);
                self->timer = 0x32;
                self->step++;
            } else {
                self->timer--;
                if (self->timer <= 0) {
                    self->timer = 0;
                    func_020656e0(self, 1, 2);
                    self->state = 1;
                    self->step  = 0;
                }
            }
            break;
        case 5:
            if (func_ov026_021fee14(self) != 0) {
                self->state++;
                ret = 2;
                func_0208f618(data_02107bac, 0x10, 0);
            }
            break;
    }
    if (func_02028204(self->unk_00C, 5) != 0) {
        func_02027698(self->unk_00C, 0x3C);
        func_02026ed4(self->unk_00C, -1);
        self->closing = 1;
    }
    if (self->closing != 0 && func_02082270(data_0210c074, 0) != 0) {
        func_0208f618(data_02107bac, 0x10, 0);
        ret = 2;
    }
    if (func_ov026_021ff480(self) != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 2);
        }
        ret = 1;
    }
    return ret;
}
