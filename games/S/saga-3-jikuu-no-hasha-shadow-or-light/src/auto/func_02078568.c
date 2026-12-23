/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203cd04();                             /* extern */

s32 func_02078568(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    }
    if (func_0203cd04(arg0 + 0xC0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x384) = -1;
        M2C_FIELD(arg0, s32 *, 0x388) = -1;
        return 1;
    }
    return 0;
}
