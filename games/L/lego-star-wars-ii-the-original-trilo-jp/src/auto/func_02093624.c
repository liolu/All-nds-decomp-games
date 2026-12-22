/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020c94a8();                        /* extern */

void func_02093624(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x960) = func_020c94a8(arg1 << 0xC, 0x64000);
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x95C) = (s32) M2C_FIELD(arg0, s32 *, 0x960);
        M2C_FIELD(arg0, s32 *, 0x964) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x964) = func_020c94a8(M2C_FIELD(arg0, s32 *, 0x960) - M2C_FIELD(arg0, s32 *, 0x95C), arg2 << 0xC);
}
