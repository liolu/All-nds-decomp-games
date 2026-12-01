#include "m2c.h"

M2C_UNK func_02004e10(M2C_UNK *, s32);
M2C_UNK func_0200a0d0(M2C_UNK);
extern M2C_UNK data_0206a2dc;
extern M2C_UNK data_0206e6b4;
extern M2C_UNK data_020aecdc;

void func_02005808(s32 arg0) {
    s32 temp_r4;

    if (M2C_FIELD(&data_0206e6b4, s32 *, 0xB0) != 0) {
        return;
    }
    temp_r4 = (arg0 * 0xBC) + (s32) &data_020aecdc;
    if (((u32) (M2C_FIELD(temp_r4, s32 *, 0x58) << 0x19) >> 0x1F) != 0) {
        func_0200a0d0(0x10);
        func_02004e10(&data_0206a2dc, arg0);
        func_02004e10(&data_0206a2dc, arg0);
        M2C_FIELD(&data_0206e6b4, u16 *, 0x7C) = (u16) (M2C_FIELD(&data_0206e6b4, u16 *, 0x7C) + 0x32);
    }
    M2C_FIELD(temp_r4, s32 *, 0x58) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x58) & ~0x40);
}
