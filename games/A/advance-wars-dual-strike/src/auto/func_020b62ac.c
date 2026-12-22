/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a0a94();                              /* extern */

s32 func_020b62ac(void *arg0) {
    u32 temp_r0;

    if (func_020a0a94(M2C_FIELD(arg0, u8 *, 0)) == 2) {
        return 0;
    }
    if (func_020a0a94(M2C_FIELD(arg0, u8 *, 0)) == 3) {
        return 0;
    }
    temp_r0 = (u32) (M2C_FIELD(arg0, u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0 >= 0x5BU) {
        return 0;
    }
    if (temp_r0 >= 0x47U) {
        return 4;
    }
    if (temp_r0 >= 0x33U) {
        return 5;
    }
    if (temp_r0 >= 0x1FU) {
        return 3;
    }
    if (temp_r0 >= 0xBU) {
        return 2;
    }
    return 1;
}
