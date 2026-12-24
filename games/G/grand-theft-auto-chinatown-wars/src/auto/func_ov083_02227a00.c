/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_ov083_02227a2c();                       /* extern */

s32 func_ov083_02227a00(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_ov083_02227a2c(arg0) != 0)) {
        return 0;
    }
    return 1;
}
