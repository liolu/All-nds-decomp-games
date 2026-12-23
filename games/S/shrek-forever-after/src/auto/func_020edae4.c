/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020edc78();                           /* extern */
M2C_UNK func_020edcd8();                            /* extern */

void func_020edae4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;

    temp_r0 = func_020edc78(1);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4)    = arg0;
        M2C_FIELD(temp_r0, s32 *, 8)    = arg1;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = arg2;
        M2C_FIELD(temp_r0, s32 *, 0x10) = arg3;
        M2C_FIELD(temp_r0, s32 *, 0x14) = arg4;
        func_020edcd8();
    }
}
