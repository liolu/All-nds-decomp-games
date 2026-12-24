/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                                /* extern */

s32 func_ov063_0222663c(s32 arg0) {
    if (func_020a74d8() != 0) {
        return func_020a6f30(arg0);
    }
    return 0;
}
