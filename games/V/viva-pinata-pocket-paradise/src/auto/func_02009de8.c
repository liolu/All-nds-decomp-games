/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */

void func_02009de8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1D4);
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_02004184(temp_r0 + 4, arg0 + 0x1D0);
        }
        M2C_FIELD(arg0, s32 *, 0x1D4) = arg1;
        temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x1D4);
        if (temp_r0_2 != 0) {
            func_02004174(temp_r0_2 + 4, arg0 + 0x1D0);
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x1DC);
    if (temp_r0_3 != arg2) {
        if (temp_r0_3 != 0) {
            func_02004184(temp_r0_3 + 4, arg0 + 0x1D8);
        }
        M2C_FIELD(arg0, s32 *, 0x1DC) = arg2;
        temp_r0_4                     = M2C_FIELD(arg0, s32 *, 0x1DC);
        if (temp_r0_4 != 0) {
            func_02004174(temp_r0_4 + 4, arg0 + 0x1D8);
        }
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x1E4);
    if (temp_r0_5 != arg3) {
        if (temp_r0_5 != 0) {
            func_02004184(temp_r0_5 + 4, arg0 + 0x1E0);
        }
        M2C_FIELD(arg0, s32 *, 0x1E4) = arg3;
        temp_r0_6                     = M2C_FIELD(arg0, s32 *, 0x1E4);
        if (temp_r0_6 != 0) {
            func_02004174(temp_r0_6 + 4, arg0 + 0x1E0);
        }
    }
}
