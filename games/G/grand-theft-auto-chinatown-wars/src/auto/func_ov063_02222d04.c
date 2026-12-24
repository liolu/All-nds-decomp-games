/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov063_02222b04();                          /* extern */

s32 func_ov063_02222d04(void *arg0) {
    if ((func_ov063_02222b04() != 0) && (M2C_FIELD(arg0, u8 *, 0x30) != 0)) {
        return 1;
    }
    return 0;
}
