/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203cd04();                             /* extern */
M2C_UNK func_020c4768();                      /* extern */

s32 func_020c370c(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    }
    if (func_0203cd04(arg0 + 0xC0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x384) = -1;
        M2C_FIELD(arg0, s32 *, 0x3A0) = 0;
        M2C_FIELD(arg0, s32 *, 0x3A4) = 0;
        func_020c4768(arg0);
        return 1;
    }
    return 0;
}
