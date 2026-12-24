/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_02021a4c();                                /* extern */

void func_020c77e4(void *arg0, s32 arg1, s32 arg2, s16 arg3) {
    if (*M2C_FIELD(arg0, s32 **, 0x11C) != 0) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s16 *, 0xE4) = arg3;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x120) = func_02021a4c();
        M2C_FIELD(arg0, s16 *, 0xE4)  = (s16) M2C_FIELD(arg0, s16 *, 0x120);
    }
}
