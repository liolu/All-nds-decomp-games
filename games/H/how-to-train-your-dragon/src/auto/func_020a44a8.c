/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a4520();                                /* extern */

void func_020a44a8(void *arg0) {
    if (func_020a4520() == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
    }
}
