/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204678c();            /* extern */
M2C_UNK func_02046854();            /* extern */

void *func_0203d60c(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    temp_r5                      = arg0 + 4;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    if (!(3 & (s32) temp_r5)) {
        func_02046854(0, temp_r5, 8);
    } else {
        func_0204678c(0, temp_r5, 2);
        func_02046854(0, temp_r5 + 2, 4);
        func_0204678c(0, temp_r5 + 6, 2);
    }
    temp_r5_2 = arg0 + 0xC;
    if (!(3 & (s32) temp_r5_2)) {
        func_02046854(0, temp_r5_2, 0x18);
    } else {
        func_0204678c(0, temp_r5_2, 2);
        func_02046854(0, temp_r5_2 + 2, 0x14);
        func_0204678c(0, temp_r5_2 + 0x16, 2);
    }
    return arg0;
}
