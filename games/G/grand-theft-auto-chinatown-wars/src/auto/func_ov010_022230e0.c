/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6c54();                        /* extern */
s32 func_020a74d8();                             /* extern */

s32 func_ov010_022230e0(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6c54(arg1, arg0 + 0x1C) != 0)) {
        return 1;
    }
    if ((func_020a74d8(arg0 + 0x12C) != 0) && (func_020a6c54(arg1, arg0 + 0x12C) != 0)) {
        return 1;
    }
    if ((func_020a74d8(arg0 + 0x134) != 0) && (func_020a6c54(arg1, arg0 + 0x134) != 0)) {
        return 1;
    }
    return 0;
}
