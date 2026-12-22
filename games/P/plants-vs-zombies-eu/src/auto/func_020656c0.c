/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02065480();                                /* extern */

s32 func_020656c0(void *arg0, s32 arg1) {
    if (arg1 <= (s32) (M2C_FIELD(arg0, s32 *, 0x5B00) + func_02065480())) {
        return 1;
    }
    return 0;
}
