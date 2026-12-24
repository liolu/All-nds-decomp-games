/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211df80();                        /* extern */
s32 func_0211e004();                                /* extern */
s32 func_0211e02c();                        /* extern */

s32 func_0211e78c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 2) {
        if (func_0211e004() != 0) {
            return 1;
        }
        return 0;
    }
    if (func_0211e02c(arg0, func_0211df80(arg1, 0)) != 0) {
        return 1;
    }
    return 0;
}
