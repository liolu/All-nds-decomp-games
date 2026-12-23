/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02103edc();                                /* extern */
s32 func_02103efc();                             /* extern */

s32 func_021038d8(s32 arg0) {
    if ((arg0 >= 0) && (func_02103edc() != 0) && (func_02103efc(arg0) == 0)) {
        return 1;
    }
    return 0;
}
