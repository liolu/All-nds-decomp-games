#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s16 state;
    s16 unk_0A;
    s16 unk_0C;
    s8 unk_0E[6];
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 unk_21;
    u8 unk_22;
    s16 unk_24;
} Obj;

void func_02084730(void *, s32, s16, s32, s32, s32, s32, s32);
void func_020851a4(void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_02097358(void *);
extern u8 data_020fea78[];
extern u8 data_02104738[];

void func_0201b62c(Obj *self) {
    s16 screen = func_02097358(data_02104738) == 0 ? 1 : 0;
    s32 frame;

    if (self->unk_1E != 0) {
        s32 left  = (s16) (0x1F - self->unk_18);
        s16 alpha = left <= 0 ? 1 : left;
        if (1 - self->unk_04 == 0) {
            func_020851a4(data_020fea78, 7, 0, self->unk_1C, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0xE66, alpha, 4, 0x7FFF, 0,
                          -1);
        } else {
            func_020851a4(data_020fea78, 8, 0, self->unk_1A, 0, 0xF0, 0x100, 0, 0, 0xF0, 0x100, 0xE66, alpha, 4, 0x7FFF, 0,
                          -1);
        }
    }
    if (self->unk_1F != 0) {
        if (1 - self->unk_04 == 0) {
            func_02084730(data_020fea78, 7, 10, 0xCCD, self->unk_18, 0, 0x7FFF, 0);
        } else {
            func_02084730(data_020fea78, 8, 10, 0xCCD, self->unk_18, 0, 0x7FFF, 0);
        }
    }
    if (self->unk_20 != 0 && self->unk_04 == 0) {
        func_020851a4(data_020fea78, 8, self->unk_0C + 0x13, 0x20, 0, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xC00, 0x1F, 5, 0x7FFF, 0,
                      -1);
        func_020851a4(data_020fea78, 8, self->unk_0C + 0x14, 0x20, 0, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xA66,
                      (s16) (self->unk_14 / 2 + 1), 4, 0x7FFF, 0, -1);
    }
    if (self->unk_21 == 0) {
        return;
    }
    if (1 - self->unk_04 != screen) {
        return;
    }
    frame = self->unk_22 != 0 && self->unk_24 == 0 ? 0x1F : 0x1E;
    func_020851a4(data_020fea78, 8, frame, 0x40, 0x80, 0x80, 0x50, 0, 0, 0x80, 0x50, 0xB33, self->unk_16, 4, 0x7FFF, 0, -1);
    frame = self->unk_22 != 0 && self->unk_24 == 1 ? 0x1F : 0x1E;
    func_020851a4(data_020fea78, 8, frame, 0x40, 0xD0, 0x80, 0x30, 0, 0x50, 0x80, 0x30, 0xB33, self->unk_16, 4, 0x7FFF, 0, -1);
}
