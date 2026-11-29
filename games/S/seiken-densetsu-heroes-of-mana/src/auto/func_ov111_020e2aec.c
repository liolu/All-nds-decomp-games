#include "m2c.h"

s32 func_0200ad20();                              /* extern */
M2C_UNK func_02010eb0(M2C_UNK, s32, M2C_UNK);    /* extern */
s32 func_0200adac();                                /* extern */
extern M2C_UNK data_ov111_020e73d4;
extern void *data_ov111_020eccd8;

void func_ov111_020e2aec(s32 arg0) {
    s32 temp_r3;

    if (arg0 == 0) {
        func_02010eb0(0, func_0200ad20(), 0x800);
    } else {
        func_02010eb0(0, func_0200adac(), 0x800);
    }
    temp_r3                                          = arg0 * 0x90;
    *(s32 *) ((u8 *) &data_ov111_020e73d4 + temp_r3) = *(s32 *) ((u8 *) &data_ov111_020e73d4 + temp_r3) & ~0x800;
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C)     = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 2);
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50E)     = (u16) ((M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50E) & ~1) | 1);
}
