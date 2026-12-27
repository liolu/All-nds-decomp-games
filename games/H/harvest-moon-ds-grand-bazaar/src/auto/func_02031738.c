#include "m2c.h"

s32 func_02000ffc();                             /* extern */
s16 *func_0203172c();                               /* extern */

s32 func_02031738(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if (arg4 != M2C_FIELD(func_0203172c(), u16 *, 4)) {
        return 0;
    }
    if ((func_02000ffc(arg0 - *func_0203172c()) < arg2) &&
        (func_02000ffc(arg1 - M2C_FIELD(func_0203172c(), s16 *, 2)) < arg3)) {
        return 1;
    }
    return 0;
}
