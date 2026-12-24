/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
s32 func_020b7bf4();                             /* extern */

s32 func_ov091_02221af8(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x20C) != 0) && (func_020b7bf4(arg0 + 0x20C) != 2) && (func_020b7bf4(arg0 + 0x20C) != 3)) {
        return 1;
    }
    return 0;
}
