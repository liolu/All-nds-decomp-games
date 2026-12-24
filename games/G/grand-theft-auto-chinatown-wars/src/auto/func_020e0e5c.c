/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_02021a4c();                                /* extern */

void func_020e0e5c(void *arg0, s8 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x4E6) = func_02021a4c();
    }
    M2C_FIELD(arg0, s8 *, 0x4E5) = arg1;
}
