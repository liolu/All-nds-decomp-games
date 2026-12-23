/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021d34();               /* extern */

s32 func_02021d5c(s32 arg0, M2C_UNK arg1) {
    if (func_02021d34(arg0 + 0xC, arg1, 0x12) == 0) {
        return 1;
    }
    return 0;
}
