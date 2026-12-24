/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6c54();                        /* extern */
s32 func_020a74d8();                             /* extern */

s32 func_ov010_02220f6c(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) == 0) {
        return 0;
    }
    if (func_020a6c54(arg0 + 0x1C, arg0 + 0x24) == 0) {
        return 1;
    }
    return 0;
}
