/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fb324();                        /* extern */
s32 func_020fb3a8();                                /* extern */
s32 func_020fb3d0();                        /* extern */

s32 func_020fbb30(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 2) {
        if (func_020fb3a8() != 0) {
            return 1;
        }
        return 0;
    }
    if (func_020fb3d0(arg0, func_020fb324(arg1, 0)) != 0) {
        return 1;
    }
    return 0;
}
