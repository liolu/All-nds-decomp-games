/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov099_0222255c();                          /* extern */

s32 func_ov099_0222275c(void *arg0) {
    if ((func_ov099_0222255c() != 0) && (M2C_FIELD(arg0, u8 *, 0x30) != 0)) {
        return 1;
    }
    return 0;
}
