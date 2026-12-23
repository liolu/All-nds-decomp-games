/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02078b08();                        /* extern */
s32 func_02078b8c();                                /* extern */
s32 func_02078bb4();                        /* extern */

s32 func_02079314(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 2) {
        if (func_02078b8c() != 0) {
            return 1;
        }
        return 0;
    }
    if (func_02078bb4(arg0, func_02078b08(arg1, 0)) != 0) {
        return 1;
    }
    return 0;
}
