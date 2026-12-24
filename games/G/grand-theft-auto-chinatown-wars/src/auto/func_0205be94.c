/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c4bc();                            /* extern */

void func_0205be94(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0200c4bc();
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xEC) = arg2;
}
