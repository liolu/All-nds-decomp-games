/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */
s32 func_020579bc();                                /* extern */

s32 func_020579cc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_020579bc() != 0) {
        M2C_FIELD(arg0, s32 *, 0x1DC) = 1;
        temp_r0                       = M2C_FIELD(arg0, s32 *, 0x1C8);
        if (temp_r0 != arg1) {
            if (temp_r0 != 0) {
                func_02004184(temp_r0 + 4, arg0 + 0x1C4);
            }
            M2C_FIELD(arg0, s32 *, 0x1C8) = arg1;
            temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x1C8);
            if (temp_r0_2 != 0) {
                func_02004174(temp_r0_2 + 4, arg0 + 0x1C4);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x1CC) = -1;
        temp_r0_3                     = M2C_FIELD(arg0, s32 *, 0x1D4);
        if (temp_r0_3 != arg2) {
            if (temp_r0_3 != 0) {
                func_02004184(temp_r0_3 + 4, arg0 + 0x1D0);
            }
            M2C_FIELD(arg0, s32 *, 0x1D4) = arg2;
            temp_r0_4                     = M2C_FIELD(arg0, s32 *, 0x1D4);
            if (temp_r0_4 != 0) {
                func_02004174(temp_r0_4 + 4, arg0 + 0x1D0);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x1D8) = -1;
        M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
        return 1;
    }
    return 0;
}
