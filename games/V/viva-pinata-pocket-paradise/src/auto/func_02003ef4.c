/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003b6c();                            /* extern */
s32 func_02003f04();                                /* extern */

void func_02003ef4(void) {
    if (func_02003f04() != 0) {
        func_02003b6c();
    }
}
