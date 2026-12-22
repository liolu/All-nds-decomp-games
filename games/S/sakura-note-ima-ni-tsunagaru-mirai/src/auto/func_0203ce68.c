/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0203ce68(s32 arg0, s32 arg1) {
    s32 var_ip;
    void *temp_r3;

    var_ip = 0;
loop_1:
    temp_r3 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x810);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 0xC) != 0)) {
        if (M2C_FIELD(temp_r3, u16 *, 8) == arg1) {
            return var_ip;
        }
        goto block_7;
    }
block_7:
    var_ip += 1;
    if (var_ip >= 0x40) {
        return -1;
    }
    goto loop_1;
}
