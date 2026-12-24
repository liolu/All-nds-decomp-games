/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov024_02220e58();                          /* extern */

s32 func_ov024_02223498(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return 0;
    }
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x24) - func_ov024_02220e58()) > 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return 1;
}
