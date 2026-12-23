/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02005f2c();                                /* extern */

s32 func_0202444c(s32 arg0, s32 arg1, u32 arg2) {
    if (func_02005f2c() >= arg2) {
        return 1;
    }
    return 0;
}
