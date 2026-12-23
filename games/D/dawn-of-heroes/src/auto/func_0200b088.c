/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008f78();                                /* extern */

void func_0200b088(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0                   = func_02008f78();
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (temp_r0 < arg1) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) > arg2) {
        M2C_FIELD(arg0, s32 *, 4) = arg2;
    }
}
