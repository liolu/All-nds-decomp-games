/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_02201724();                       /* extern */
s32 func_ov000_02201b50();                       /* extern */
s32 func_ov000_02201ce8();                       /* extern */

s32 func_ov000_02201d98(s32 arg0) {
    if ((((func_ov000_02201b50(arg0 + 0x2C) == 0) && (func_ov000_02201ce8(arg0 + 0x2C) != 0)) ||
         (func_ov000_02201724(arg0 + 0x2C) != 0)) &&
        (((func_ov000_02201b50(arg0 + 0x4C) == 0) && (func_ov000_02201ce8(arg0 + 0x4C) != 0)) ||
         (func_ov000_02201724(arg0 + 0x4C) != 0))) {
        return 1;
    }
    return 0;
}
