/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7bd4();                             /* extern */
s32 func_020b7be4();                             /* extern */
s32 func_ov090_02224ea0();                          /* extern */

s32 func_ov090_02224f40(s32 arg0) {
    if (func_ov090_02224ea0() == 0) {
        return 0;
    }
    if (func_020b7bd4(arg0 + 0x1C) != 0) {
        return 0;
    }
    return func_020b7be4(arg0 + 0x1C);
}
