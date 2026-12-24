/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov091_02223900();                   /* extern */

s32 func_ov091_02224cd4(s32 arg0) {
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        if (func_020a6f30(arg0 + 0x4C) != 0) {
            return 0;
        }
        func_ov091_02223900(arg0);
        return 1;
    }
    return 1;
}
