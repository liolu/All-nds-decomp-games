/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046a4c();               /* extern */

s32 func_02061100(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r6_7;

    if (arg2 < 4U) {
        return -1;
    }
    func_02046a4c(arg1, arg0, 4);
    temp_r6 = arg1 + 4;
    if ((u32) (arg2 - 4) < 4U) {
        return -1;
    }
    func_02046a4c(temp_r6, arg0 + 4, 4);
    temp_r6_2 = temp_r6 + 4;
    if ((u32) (arg2 - 8) < 4U) {
        return -1;
    }
    func_02046a4c(temp_r6_2, arg0 + 8, 4);
    temp_r6_3 = temp_r6_2 + 4;
    if ((u32) (arg2 - 0xC) < 4U) {
        return -1;
    }
    func_02046a4c(temp_r6_3, arg0 + 0xC, 4);
    temp_r6_4 = temp_r6_3 + 4;
    if ((u32) (arg2 - 0x10) < 4U) {
        return -1;
    }
    func_02046a4c(temp_r6_4, arg0 + 0x10, 4);
    temp_r6_5 = temp_r6_4 + 4;
    if ((u32) (arg2 - 0x14) < 4U) {
        return -1;
    }
    func_02046a4c(temp_r6_5, arg0 + 0x14, 4);
    temp_r6_6 = temp_r6_5 + 4;
    if ((u32) (arg2 - 0x18) < 4U) {
        return -1;
    }
    func_02046a4c(temp_r6_6, arg0 + 0x18, 4);
    temp_r6_7 = temp_r6_6 + 4;
    if ((u32) (arg2 - 0x1C) < 4U) {
        return -1;
    }
    func_02046a4c(temp_r6_7, arg0 + 0x1C, 4);
    if ((u32) (arg2 - 0x20) < 4U) {
        return -1;
    }
    func_02046a4c(temp_r6_7 + 4, arg0 + 0x20, 4);
    return 0x24;
}
