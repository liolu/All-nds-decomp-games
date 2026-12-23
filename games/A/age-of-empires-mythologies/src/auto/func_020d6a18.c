/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003b48();               /* extern */
s32 func_02003b90();                                /* extern */

void func_020d6a18(s32 arg0, s32 arg1) {
    if (func_02003b90() == 0) {
        func_02003b48(arg0, arg1, 1);
    }
}
