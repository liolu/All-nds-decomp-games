/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02074f1c();                          /* extern */

s32 func_020741d4(s32 arg0, void *arg1) {
    if ((3 & M2C_FIELD(arg1, u8 *, 0x4B)) != 1) {
        return 0;
    }
    return func_02074f1c(arg1);
}
