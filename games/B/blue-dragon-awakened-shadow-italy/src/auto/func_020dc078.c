#include "m2c.h"

s32 func_ov000_021bb2b4();                       /* extern */
s32 func_ov000_021bb2c0();                       /* extern */

s32 func_020dc078(s32 arg0) {
    if ((func_ov000_021bb2b4(arg0 + 0x18) != 0) && (func_ov000_021bb2c0(arg0 + 0x18) == 0)) {
        return 0;
    }
    return 1;
}
