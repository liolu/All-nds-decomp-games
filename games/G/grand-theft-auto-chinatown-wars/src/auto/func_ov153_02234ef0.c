/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov153_02234da0();
void func_ov153_022351e8();
extern s32 data_027e02cc;

void func_ov153_02234ef0(void *arg0) {
    u32 temp_r2;
    u8 temp_r4;

    temp_r4 = M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x4C)), u8 *, 0x3C);
    temp_r2 = data_027e02cc - M2C_FIELD(arg0, s32 *, 0x34);
    if ((temp_r2 > 0xFU) && (M2C_FIELD(arg0, s32 *, 0x38) == 1)) {
        M2C_FIELD(arg0, s32 *, 0x38)                                 = 2;
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x4C)), s8 *, 0x3C) = 0;
        func_ov153_02234da0((s32) arg0);
        if (M2C_FIELD(arg0, s32 *, 0) == 0) {
            func_ov153_022351e8((s32) arg0, 0);
        }
    } else if ((temp_r2 > 0x1EU) && (M2C_FIELD(arg0, s32 *, 0x38) == 2)) {
        M2C_FIELD(arg0, s32 *, 0x38)                                 = 1;
        M2C_FIELD(arg0, s32 *, 0x34)                                 = (s32) data_027e02cc;
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x4C)), s8 *, 0x3C) = 1;
        func_ov153_02234da0((s32) arg0);
        if (M2C_FIELD(arg0, s32 *, 0) == 0) {
            func_ov153_022351e8((s32) arg0, 0);
        }
    }
    M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x4C)), u8 *, 0x3C) = temp_r4;
}
