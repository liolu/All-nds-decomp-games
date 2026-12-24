/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020b7bd4();                             /* extern */

s32 func_ov104_0222684c(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg1) != 0) && (func_020a6f30(arg1) != 0) && (func_020b7bd4(arg1) == 0)) {
        return 1;
    }
    return 0;
}
