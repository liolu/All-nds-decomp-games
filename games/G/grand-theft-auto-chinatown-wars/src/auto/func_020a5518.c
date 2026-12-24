/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f4c();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020b7bd4();                             /* extern */
s32 func_020b7c48();                             /* extern */
s32 func_020b8738();                             /* extern */

s32 func_020a5518(s32 arg0, s32 arg1) {
    if (func_020a74d8(arg1) == 0) {
        return 0;
    }
    if (func_020b7bd4(arg1) != 0) {
        return 0;
    }
    if (func_020b8738(arg1) != 0) {
        return 0;
    }
    if ((func_020b7c48(arg1) != 0x2B) && (func_020a6f4c(arg1) != 0)) {
        return 0;
    }
    return 1;
}
