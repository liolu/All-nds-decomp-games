/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */

s32 func_ov097_022280dc(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x40) != 0) && (func_020a6f30(arg0 + 0x40) != 0)) {
        return 1;
    }
    return 0;
}
