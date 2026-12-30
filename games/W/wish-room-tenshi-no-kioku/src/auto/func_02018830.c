#include "m2c.h"

typedef struct {
    s8 unk_000[0x16E];
    u8 unk_16E;
    u8 unk_16F;
    u8 unk_170;
    u8 unk_171;
    s8 unk_172[4];
    s16 unk_176;
    s16 unk_178;
    s16 unk_17A;
    s16 unk_17C;
    s8 unk_17E[0x1E];
    s16 unk_19C;
    s8 unk_19E[8];
    s16 unk_1A6;
} Obj;

void func_02084730(void *, s32, s16, s32, s32, s32, s32, s32);
void func_020851a4(void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 data_020fea78[];

void func_02018830(Obj *self) {
    s16 order = 0;
    s16 i;

    func_02084730(data_020fea78, 6, 1, 0x1000, 0x1F, 0, 0x7FFF, 0);
    if (self->unk_16E != 0) {
        func_020851a4(data_020fea78, 7, 0x18, 0x14, 0x20, 0x98, 0x10, 0, 0, 0x98, 0x10, 0xCCD, self->unk_176, order++, 0x7FFF,
                      0, -1);
    }
    if (self->unk_16F != 0) {
        for (i = 1; i <= self->unk_17A; i++) {
            func_020851a4(data_020fea78, 7, 0x14, (i - 1) * 14 + 0x1C, (self->unk_1A6 == 9 ? 8 : 0) + 0xB8, 0x10, 0x10,
                          (i - 1) * 16, 0, 0x10, 0x10, 0xB33, 0x1F, order++, 0x7FFF, 0, -1);
        }
    }
    if (self->unk_170 != 0) {
        for (i = 1; i <= self->unk_17C; i++) {
            s16 y;

            if (self->unk_1A6 == 9) {
                y = (i - 1) * 0x18 + ((self->unk_17A + 1) * 14 + 0x20);
                if (i != 3) {
                    func_020851a4(data_020fea78, 7, 0x16, y, 0xC0, 0x13, 0x10, (i - 1) * 0x13, 0, 0x13, 0x10, 0xE66, 0x1F,
                                  order++, 0x7FFF, 0, -1);
                } else {
                    func_020851a4(data_020fea78, 7, 0x17, y, 0xC0, 0x10, 0x10, 0, 0, 0x10, 0x10, 0xE66, 0x1F, order++, 0x7FFF,
                                  0, -1);
                }
            } else {
                y = (s16) (self->unk_19C > 0 ? 0x3C - (self->unk_19C - 4) * 16 + (i - 1) * 14 : (i - 1) * 14 + 0x5C);
                if (i == 1) {
                    func_020851a4(data_020fea78, 7, 0x17, y, 0xC8, 0x10, 0x10, 0, 0, 0x10, 0x10, 0xE66, 0x1F, order++, 0x7FFF,
                                  0, -1);
                } else if (i <= self->unk_19C + 1) {
                    func_020851a4(data_020fea78, 7, 0x15, y, 0xC8, 0x10, 0x10, (i - 2) * 16, 0, 0x10, 0x10, 0xE66, 0x1F,
                                  order++, 0x7FFF, 0, -1);
                } else if (i > self->unk_19C + 2) {
                    s32 n;
                    s32 top;

                    // R36: reconstruction, not proved. The ROM keeps `mul` for n * 0x13 where the compiler writes
                    // `smulbb`: the block of n ended before the product. The only form found that does this and
                    // leaves no other trace is the same test made again, with two arms of equal value.
                    if (i > self->unk_19C + 2) {
                        n   = (s16) (i - self->unk_19C - 3);
                        top = y;
                    } else {
                        top = y;
                        n   = (s16) (i - self->unk_19C - 3);
                    }
                    func_020851a4(data_020fea78, 7, 0x16, top + n * 5, 0xC8, 0x13, 0x10, n * 0x13, 0, 0x13, 0x10, 0xE66, 0x1F,
                                  order++, 0x7FFF, 0, -1);
                }
            }
        }
    }
    if (self->unk_171 != 0) {
        func_020851a4(data_020fea78, 7, 5, 0x18, 0x38, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xCCD, self->unk_178, order, 0x7FFF, 0,
                      -1);
    }
}
