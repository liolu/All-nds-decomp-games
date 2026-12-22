/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02015bf4(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x28);
    return (M2C_FIELD(temp_r0, u8 *, 6) - M2C_FIELD(temp_r0, u8 *, 8)) - M2C_FIELD(temp_r0, u8 *, 9);
}
