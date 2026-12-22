#include "m2c.h"

s32 func_0203eadc();                              /* extern */

s32 func_0203fc08(s32 arg0, void *arg1) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg1, u8 *, 0x16);
    return (temp_r4 * 0x44) + ((func_0203eadc(M2C_FIELD(arg1, s8 *, 0x17)) * 0x88) + arg0);
}
