/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov054_022244f0();                          /* extern */

s32 func_ov054_022246f0(void *arg0) {
    if ((func_ov054_022244f0() != 0) && (M2C_FIELD(arg0, u8 *, 0x30) != 0)) {
        return 1;
    }
    return 0;
}
