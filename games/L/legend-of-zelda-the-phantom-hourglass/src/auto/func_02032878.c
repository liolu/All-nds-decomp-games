#include "m2c.h"

s32 func_0203d1b4();                             /* extern */

s32 func_02032878(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x12B) != 0) || (func_0203d1b4(M2C_FIELD(arg0, s32 *, 0x114)) != 0)) {
        return 1;
    }
    return 0;
}
