/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e7684();                            /* extern */
s32 func_020e769c();                                /* extern */

void func_020a6054(void *arg0) {
    if (func_020e769c() != 0) {
        func_020e7684();
    }
    M2C_FIELD(arg0, s32 *, 0xE10) = 4;
}
