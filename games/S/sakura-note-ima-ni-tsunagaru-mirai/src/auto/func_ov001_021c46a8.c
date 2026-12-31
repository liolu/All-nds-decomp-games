#include "m2c.h"

void func_ov001_021c40b4();
extern M2C_UNK data_021b1b7c;

s32 func_ov001_021c46a8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];
    s32 temp_r1;
    s32 temp_r2;

    M2C_FIELD(sp0, s32 *, 0) = arg1;
    M2C_FIELD(sp0, s32 *, 4) = arg2;
    func_ov001_021c40b4(arg0, sp0);
    temp_r1 = 0x1FF & ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
    temp_r2 = 0x1FF & ((s32) M2C_FIELD(arg0, s32 *, 0x7C) >> 0xC);
    if (M2C_FIELD(arg0, u16 *, 0xE) & 1) {
        M2C_FIELD(&data_021b1b7c, s32 *, 8) = temp_r1;
        M2C_FIELD(&data_021b1b7c, s32 *, 0xC) = temp_r2;
    }
    if (M2C_FIELD(arg0, u16 *, 0x16) & 1) {
        M2C_FIELD(&data_021b1b7c, s32 *, 0x10) = temp_r1;
        M2C_FIELD(&data_021b1b7c, s32 *, 0x14) = temp_r2;
    }
    if (M2C_FIELD(arg0, u16 *, 0x1E) & 1) {
        M2C_FIELD(&data_021b1b7c, s32 *, 0x18) = temp_r1;
        M2C_FIELD(&data_021b1b7c, s32 *, 0x1C) = temp_r2;
    }
    return 0;
}
