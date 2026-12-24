/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov054_022246f0();                       /* extern */

s32 func_ov054_022246d0(s32 arg0) {
    if ((func_ov054_022246f0() != 0) || (func_ov054_022246f0(arg0 + 0x48) != 0)) {
        return 1;
    }
    return 0;
}
