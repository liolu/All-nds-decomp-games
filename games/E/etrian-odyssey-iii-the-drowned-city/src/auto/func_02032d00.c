/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02032d00(s32 arg0) {
    s32 temp_r3;
    s32 var_ip;

    var_ip = 0;
loop_1:
    temp_r3 = (var_ip * 0xC) + arg0;
    if ((M2C_FIELD(temp_r3, s32 *, 0x58) != 0) && (M2C_FIELD(temp_r3, u8 *, 0x61) == 0)) {
        return 0;
    }
    var_ip += 1;
    if (var_ip >= 4) {
        return 1;
    }
    goto loop_1;
}
