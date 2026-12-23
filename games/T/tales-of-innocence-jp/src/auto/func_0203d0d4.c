/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204678c();            /* extern */
M2C_UNK func_02046854();            /* extern */

void *func_0203d0d4(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    temp_r5                      = arg0 + 4;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    if (!(3 & (s32) temp_r5)) {
        func_02046854(0, temp_r5, 0x30);
    } else {
        func_0204678c(0, temp_r5, 2);
        func_02046854(0, temp_r5 + 2, 0x2C);
        func_0204678c(0, temp_r5 + 0x2E, 2);
    }
    temp_r5_2 = arg0 + 0x38;
    if (!(3 & (s32) temp_r5_2)) {
        func_02046854(0, temp_r5_2, 0x24);
    } else {
        func_0204678c(0, temp_r5_2, 2);
        func_02046854(0, temp_r5_2 + 2, 0x20);
        func_0204678c(0, temp_r5_2 + 0x22, 2);
    }
    return arg0;
}
