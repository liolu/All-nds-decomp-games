/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020478dc();                            /* extern */

void func_020460c0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xAC) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
        func_020478dc();
    }
}
