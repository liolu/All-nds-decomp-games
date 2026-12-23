/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020550a0();                        /* extern */

s32 func_020134d8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020550a0(arg1, arg2) < 0) {
        return 1;
    }
    return 0;
}
