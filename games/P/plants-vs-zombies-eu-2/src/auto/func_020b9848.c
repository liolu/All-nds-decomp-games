/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02028f34();                     /* extern */

u32 func_020b9848(void *arg0) {
    u32 var_r0;

    if (func_02028f34(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0xB4)) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
            return (u32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xB4) * 4)), u32 *, 0x30) >> 9;
        }
        if (M2C_FIELD(arg0, s32 *, 0x28) == 3) {
            var_r0 = (u32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xB4) * 4)), u32 *, 0x30) >> 5;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0U;
}
