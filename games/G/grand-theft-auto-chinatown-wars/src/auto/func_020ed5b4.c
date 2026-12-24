/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021710();                          /* extern */
s32 func_020e6854();                          /* extern */
s32 func_020e6868();                     /* extern */
s32 func_020ea0f0();                                /* extern */

s32 func_020ed5b4(void *arg0) {
    if ((func_020ea0f0() != 0xA) && (func_020e6854(arg0) == 0)) {
        return 0;
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x3D4) << 0x11) >> 0x1F) != 0) {
        return 0;
    }
    if (func_020e6868(arg0, func_02021710(arg0)) >= 1) {
        return 1;
    }
    return 0;
}
