/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020b787c();                             /* extern */

s32 func_ov077_02223c54(s32 arg0) {
    if (func_020a74d8(arg0 + 0x5C) == 0) {
        return 0;
    }
    if (func_020a6f30(arg0 + 0x5C) == 0) {
        return 0;
    }
    return func_020b787c(arg0 + 0x5C);
}
