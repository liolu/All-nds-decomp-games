/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e604c(s32 arg0, s32 arg1) {
    if (arg1 != -1) {
        M2C_FIELD((arg0 + (0x3C * arg1)), s8 *, 0x38) = 0;
    }
}
