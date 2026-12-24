/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
s32 func_020b7bd4();                             /* extern */

s32 func_ov091_022235c4(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x70) != 0) && (func_020b7bd4(arg0 + 0x70) != 0)) {
        return 1;
    }
    return 0;
}
