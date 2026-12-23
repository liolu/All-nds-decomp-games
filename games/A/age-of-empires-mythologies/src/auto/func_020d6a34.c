/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003b70();                    /* extern */
s32 func_02003b90();                                /* extern */

void func_020d6a34(s32 arg0, s32 arg1) {
    if (func_02003b90() != 0) {
        func_02003b70(arg0, arg1);
    }
}
