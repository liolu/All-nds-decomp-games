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

extern Sound data_020ffd7c;
extern u8 data_ov026_021ff060;
extern u8 data_ov026_021ff0b0[];
extern u8 data_020fdd5a[];
extern u8 data_020fe4b4[];
extern u8 data_02104738[];
extern u8 data_021077c0[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];
s32 func_020097d8(void *, void *);
s32 func_02009844(void *, void *);
void func_0202657c(void *, s32);
void func_020265b8(void *, s32);
void func_02026674(void *);
void func_02026d00(void *, s32);
s32 func_02026f70(void *);
s32 func_0202786c(void *, s32);
void func_0204d478(Sound *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d900(Sound *, s32);
void func_0205a62c(void *);
void func_0205af0c(void *, s32, s32);
void func_02064fcc(Obj *, s32, s32);
void func_02065134(Obj *);
s32 func_020819a0(void *, s32);
void func_0208dd4c(void *, s32, s32);
s32 func_02097358(void *);
void func_020989c4(void *, s32);
s32 func_ov026_021fccdc(Obj *);
s32 func_ov026_021fdcec(Obj *);
s32 func_ov026_021fe1a4(Obj *);
s32 func_ov026_021fe448(Obj *);
s32 func_ov026_021feab4(Obj *);

s32 func_ov026_021fd83c(Obj *self) {
    s32 ret = 0;

    data_ov026_021ff060 = 0;
    func_02065134(self);
    func_02026674(self->unk_00C);
    if (self->unk_17B4 != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 0);
        }
        data_020ffd7c.unk_17A = 0;
        data_020ffd7c.unk_17C = 0;
        self->unk_17B4        = 0;
        data_020ffd7c.owner   = NULL;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(data_020fe4b4);
        func_0205af0c(data_020fe4b4, 0, 0);
        func_0205af0c(data_020fe4b4, 1, 0);
    }
    switch (self->state) {
        case 0:
            if (func_ov026_021fccdc(self) != 0) {
                func_0202657c(self->unk_00C, -1);
                self->state = 1;
            }
            break;
        case 1:
            if (func_ov026_021fdcec(self) != 0) {
                self->state = 5;
            }
            if (func_02009844(data_020fdd5a, data_ov026_021ff0b0) != 0) {
                self->held = 1;
            } else if (self->held != 0 && self->dy > 2) {
                if (func_02026f70(self->unk_00C) != 0) {
                    self->step  = 0;
                    self->state = 2;
                }
            } else if (func_020097d8(data_020fdd5a, data_ov026_021ff0b0) == 0) {
                self->held = 0;
            }
            break;
        case 2:
            if (func_ov026_021fe1a4(self) != 0) {
                self->state = 3;
                self->step  = 0;
            }
            break;
        case 3:
            if (self->step == 0) {
                func_0204d478(&data_020ffd7c, 1, 1, 0x12, 0, 0, -1, 0);
                self->state    = 4;
                self->step     = 0;
                self->unk_17B2 = 1;
            }
            break;
        case 4:
            if (self->step == 0) {
                func_0202657c(self->unk_00C, -1);
                self->timer = 0x32;
                self->step++;
            } else {
                self->timer--;
                if (self->timer <= 0) {
                    self->timer = 0;
                    func_02064fcc(self, 1, 2);
                    self->state = 1;
                    self->step  = 0;
                }
            }
            break;
        case 5:
            if (func_ov026_021fe448(self) != 0) {
                self->state++;
                ret = 2;
                func_0208dd4c(data_021077c0, 0x10, 0);
            }
            break;
    }
    if (func_0202786c(self->unk_00C, 5) != 0) {
        func_02026d00(self->unk_00C, 0x3C);
        func_020265b8(self->unk_00C, -1);
        self->closing = 1;
    }
    if (self->closing != 0 && func_020819a0(data_0210bc88, 0) != 0) {
        func_0208dd4c(data_021077c0, 0x10, 0);
        ret = 2;
    }
    if (func_ov026_021feab4(self) != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 2);
        }
        ret = 1;
    }
    return ret;
}
