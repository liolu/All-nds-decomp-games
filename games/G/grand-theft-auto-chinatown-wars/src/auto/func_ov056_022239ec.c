/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov056_022237ec();                          /* extern */

s32 func_ov056_022239ec(void *arg0) {
    if ((func_ov056_022237ec() != 0) && (M2C_FIELD(arg0, u8 *, 0x30) != 0)) {
        return 1;
    }
    return 0;
}
