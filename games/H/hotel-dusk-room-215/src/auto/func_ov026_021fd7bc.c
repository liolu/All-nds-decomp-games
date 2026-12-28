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

extern Sound data_020ff87c;
extern u8 data_ov026_021fefe0;
extern u8 data_ov026_021ff030[];
extern u8 data_020fd85a[];
extern u8 data_020fdfb4[];
extern u8 data_021046b8[];
extern u8 data_02107740[];
extern u8 data_0210bc08[];
extern u8 data_0211018c[];
s32 func_020097f0(void *, void *);
s32 func_0200985c(void *, void *);
void func_0202649c(void *, s32);
void func_020264d8(void *, s32);
void func_02026594(void *);
void func_02026c20(void *, s32);
s32 func_02026e90(void *);
s32 func_0202778c(void *, s32);
void func_0204cfdc(Sound *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d480(Sound *, s32);
void func_0205a1ac(void *);
void func_0205aa8c(void *, s32, s32);
void func_02064b18(Obj *, s32, s32);
void func_02064c80(Obj *);
s32 func_02081550(void *, s32);
void func_0208dc80(void *, s32, s32);
s32 func_02097350(void *);
void func_020989bc(void *, s32);
s32 func_ov026_021fcc5c(Obj *);
s32 func_ov026_021fdc6c(Obj *);
s32 func_ov026_021fe124(Obj *);
s32 func_ov026_021fe3c8(Obj *);
s32 func_ov026_021fea34(Obj *);

s32 func_ov026_021fd7bc(Obj *self) {
    s32 ret = 0;

    data_ov026_021fefe0 = 0;
    func_02064c80(self);
    func_02026594(self->unk_00C);
    if (self->unk_17B4 != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 0);
        }
        data_020ff87c.unk_17A = 0;
        data_020ff87c.unk_17C = 0;
        self->unk_17B4        = 0;
        data_020ff87c.owner   = NULL;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(data_020fdfb4);
        func_0205aa8c(data_020fdfb4, 0, 0);
        func_0205aa8c(data_020fdfb4, 1, 0);
    }
    switch (self->state) {
        case 0:
            if (func_ov026_021fcc5c(self) != 0) {
                func_0202649c(self->unk_00C, -1);
                self->state = 1;
            }
            break;
        case 1:
            if (func_ov026_021fdc6c(self) != 0) {
                self->state = 5;
            }
            if (func_0200985c(data_020fd85a, data_ov026_021ff030) != 0) {
                self->held = 1;
            } else if (self->held != 0 && self->dy > 2) {
                if (func_02026e90(self->unk_00C) != 0) {
                    self->step  = 0;
                    self->state = 2;
                }
            } else if (func_020097f0(data_020fd85a, data_ov026_021ff030) == 0) {
                self->held = 0;
            }
            break;
        case 2:
            if (func_ov026_021fe124(self) != 0) {
                self->state = 3;
                self->step  = 0;
            }
            break;
        case 3:
            if (self->step == 0) {
                func_0204cfdc(&data_020ff87c, 1, 1, 0x12, 0, 0, -1, 0);
                self->state    = 4;
                self->step     = 0;
                self->unk_17B2 = 1;
            }
            break;
        case 4:
            if (self->step == 0) {
                func_0202649c(self->unk_00C, -1);
                self->timer = 0x32;
                self->step++;
            } else {
                self->timer--;
                if (self->timer <= 0) {
                    self->timer = 0;
                    func_02064b18(self, 1, 2);
                    self->state = 1;
                    self->step  = 0;
                }
            }
            break;
        case 5:
            if (func_ov026_021fe3c8(self) != 0) {
                self->state++;
                ret = 2;
                func_0208dc80(data_02107740, 0x10, 0);
            }
            break;
    }
    if (func_0202778c(self->unk_00C, 5) != 0) {
        func_02026c20(self->unk_00C, 0x3C);
        func_020264d8(self->unk_00C, -1);
        self->closing = 1;
    }
    if (self->closing != 0 && func_02081550(data_0210bc08, 0) != 0) {
        func_0208dc80(data_02107740, 0x10, 0);
        ret = 2;
    }
    if (func_ov026_021fea34(self) != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 2);
        }
        ret = 1;
    }
    return ret;
}
