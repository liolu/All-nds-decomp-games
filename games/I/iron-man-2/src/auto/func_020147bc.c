/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008084();                                /* extern */
M2C_UNK func_020147d8();                         /* extern */

void func_020147bc(s32 arg0) {
    if (func_02008084() != 0) {
        func_020147d8(arg0);
    }
}
