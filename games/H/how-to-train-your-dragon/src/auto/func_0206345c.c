/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020652e0();                                /* extern */

s32 func_0206345c(void *arg0) {
    if ((func_020652e0() != 0) || (M2C_FIELD(arg0, u8 *, 0x95) != 0)) {
        return 1;
    }
    return 0;
}
