/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e2be4();                                /* extern */
s32 func_020e2c34();                        /* extern */

s32 func_020e2d50(s32 arg0, s32 arg1) {
    if (func_020e2be4() != 0) {
        if (func_020e2c34(arg0, arg1) != 0) {
            return 1;
        }
        return 2;
    }
    return 0;
}
