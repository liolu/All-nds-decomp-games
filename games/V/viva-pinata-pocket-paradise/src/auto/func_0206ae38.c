/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */

void func_0206ae38(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    M2C_FIELD(arg0, s32 *, 0x98) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0xA;
    M2C_FIELD(arg0, s8 *, 0xA0)  = 0;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02004184(temp_r0 + 4, arg0 + 0xA4);
        }
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
        temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0xA8);
        if (temp_r0_2 != 0) {
            func_02004174(temp_r0_2 + 4, arg0 + 0xA4);
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r0_3 != 0) {
        if (temp_r0_3 != 0) {
            func_02004184(temp_r0_3 + 4, arg0 + 0xAC);
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        temp_r0_4                    = M2C_FIELD(arg0, s32 *, 0xB0);
        if (temp_r0_4 != 0) {
            func_02004174(temp_r0_4 + 4, arg0 + 0xAC);
        }
    }
}
