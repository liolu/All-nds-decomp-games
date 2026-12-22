/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02148f38;

void func_020a3160(void) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(data_02148f38, u16 *, 0x52) - M2C_FIELD(data_02148f38, u16 *, 0x50);
    if (temp_r1 == 0) {
        var_r1 = 2;
    } else if (temp_r1 < 0) {
        if (temp_r1 < -0xA) {
            var_r1 = 0;
        } else if (temp_r1 < -5) {
            var_r1 = 1;
        } else {
            var_r1 = 2;
        }
    } else if (temp_r1 > 0xA) {
        var_r1 = 4;
    } else if (temp_r1 > 5) {
        var_r1 = 3;
    } else {
        var_r1 = 2;
    }
    if (var_r1 != M2C_FIELD(data_02148f38, s32 *, 0x4C)) {
        M2C_FIELD(data_02148f38, s32 *, 0x4C) = var_r1;
        M2C_FIELD(data_02148f38, s8 *, 0x57)  = 1;
    }
}
