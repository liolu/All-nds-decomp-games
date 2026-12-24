/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f7d44();                            /* extern */

void func_020f845c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x18A8) = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1898) = arg1;
        M2C_FIELD(arg0, s32 *, 0x189C) = (s32) M2C_FIELD(arg0, s32 *, 0x1898);
        func_020f7d44();
    }
}
