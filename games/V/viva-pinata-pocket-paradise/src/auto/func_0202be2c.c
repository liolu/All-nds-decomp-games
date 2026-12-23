/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */

void func_0202be2c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0x9280) = arg1;
    M2C_FIELD(arg0, s32 *, 0x9284) = arg2;
    M2C_FIELD(arg0, s32 *, 0x9288) = -1;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x9294);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02004184(temp_r0 + 4, arg0 + 0x9290);
        }
        M2C_FIELD(arg0, s32 *, 0x9294) = 0;
        temp_r0_2                      = M2C_FIELD(arg0, s32 *, 0x9294);
        if (temp_r0_2 != 0) {
            func_02004174(temp_r0_2 + 4, arg0 + 0x9290);
        }
    }
}
