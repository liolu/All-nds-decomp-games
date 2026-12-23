/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02075f84();          /* extern */

void func_0207dd00(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    s16 temp_r0;
    s16 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 8) = arg3;
    if (M2C_FIELD(arg0, s8 *, 0x10) == 0) {
        M2C_FIELD(arg0, s16 *, 0xC) = 0;
        M2C_FIELD(arg0, s16 *, 0xE) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0xC);
    if (temp_r0 != 0) {
        func_02075f84(temp_r0, 0, 0, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0xE);
    if (temp_r0_2 != 0) {
        func_02075f84(temp_r0_2, 0, 0, 0);
    }
    func_02075f4c(arg1, 0, 0, 0);
    func_02075f4c(arg2, 0, 0, 0);
    M2C_FIELD(arg0, s16 *, 0xC) = arg1;
    M2C_FIELD(arg0, s16 *, 0xE) = arg2;
    M2C_FIELD(arg0, s8 *, 0x10) = 5;
    M2C_FIELD(arg0, s16 *, 2)   = -1;
    M2C_FIELD(arg0, s16 *, 4)   = 0;
    M2C_FIELD(arg0, s8 *, 0x12) = 1;
}
