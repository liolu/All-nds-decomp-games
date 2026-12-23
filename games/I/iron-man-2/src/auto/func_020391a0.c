/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203906c();                            /* extern */

void func_020391a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_0203906c();
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}
