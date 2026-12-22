/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020654dc();                     /* extern */
s32 func_0206e89c();                             /* extern */

s32 func_02065630(void *arg0, s32 arg1, s32 arg2) {
    if ((func_0206e89c(M2C_FIELD(arg0, s32 *, 0xB8)) == 0) &&
        (arg1 <= (s32) (M2C_FIELD(arg0, s32 *, 0x5AF8) + func_020654dc(arg0, arg2)))) {
        return 1;
    }
    if (arg1 <= (s32) (M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x5AF8) + func_020654dc(arg0, arg2))) {
        return 1;
    }
    return 0;
}
