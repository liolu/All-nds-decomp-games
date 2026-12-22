/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02044d88(void *arg0) {
    s32 temp_r2;
    u8 var_r3;

    var_r3 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C4) == 0) {
        if ((M2C_FIELD(arg0, u8 *, 0x420) != 0) &&
            (temp_r2 = M2C_FIELD(arg0, s32 *, 0x404), (M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x318) != 0))) {
            if ((M2C_FIELD(arg0, u8 *, 0x465) == 0) && (M2C_FIELD(arg0, u8 *, 0x454) == 0)) {
                if (temp_r2 == 0xC) {
                    goto block_12;
                }
            } else {
            block_12:
                var_r3 = 0;
            }
        }
    }
    if (var_r3 != M2C_FIELD(arg0, u8 *, 0x453)) {
        M2C_FIELD(arg0, u8 *, 0x453) = var_r3;
    }
}
