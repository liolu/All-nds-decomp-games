#include "m2c.h"

s32 func_02044e38();               /* extern */

s32 func_02044dfc(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02044e38(arg1, arg3, M2C_FIELD(arg0, s16 *, 0x10));
    temp_r0 = func_02044e38(arg2, arg4, M2C_FIELD(arg0, s16 *, 0x12));
    return (temp_r4 * temp_r4) + (temp_r0 * temp_r0);
}
