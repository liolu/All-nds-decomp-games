#include "m2c.h"

s32 func_02074cc0();                             /* extern */

s32 func_020808b8(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    *arg1 = (arg2 * (arg3 * 8)) + M2C_FIELD(arg0, s16 *, 0x1C);
    return (arg2 * arg3) + func_02074cc0(M2C_FIELD(arg0, s32 *, 0x10));
}
