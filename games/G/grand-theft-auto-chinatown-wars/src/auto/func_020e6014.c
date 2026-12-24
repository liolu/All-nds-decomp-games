/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e5e88();                    /* extern */

s32 func_020e6014(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != -1) {
        func_020e5e88(arg0 + (0x3C * arg1), arg2);
        return 1;
    }
    return 0;
}
