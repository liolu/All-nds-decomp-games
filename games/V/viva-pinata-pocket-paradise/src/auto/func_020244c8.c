/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02005f38();                                /* extern */

s32 func_020244c8(s32 arg0, s32 arg1, u32 arg2) {
    if (func_02005f38() > arg2) {
        return 1;
    }
    return 0;
}
