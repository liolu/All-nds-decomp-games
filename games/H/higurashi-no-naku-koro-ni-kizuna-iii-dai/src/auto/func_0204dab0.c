#include "m2c.h"

s32 func_0204ffa4();                     /* extern */

s32 func_0204dab0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (func_0204ffa4(temp_r0_2, arg0 + 0x108) == -1) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x108);
}
