#include "m2c.h"

s32 func_02049c08();                /* extern */

s32 func_020a4614(void *arg0) {
    M2C_UNK var_r0;
    M2C_UNK var_r1;
    s32 temp_r3;

    temp_r3 = ((u16) M2C_FIELD(arg0, u16 *, 0x24) >> 0x1F) + (M2C_FIELD(arg0, u16 *, 0x24) / 10);
    if (temp_r3 <= 0xC8) {
        var_r0 = 5;
        var_r1 = 0xA;
    } else if ((temp_r3 > 0xC8) && (temp_r3 <= 0x190)) {
        var_r0 = 0xB;
        var_r1 = 0xF;
    } else if ((temp_r3 > 0x190) && (temp_r3 <= 0x258)) {
        var_r0 = 0x10;
        var_r1 = 0x14;
    } else if ((temp_r3 > 0x258) && (temp_r3 <= 0x320)) {
        var_r0 = 0x15;
        var_r1 = 0x19;
    } else {
        var_r0 = 0x1A;
        var_r1 = 0x1E;
    }
    return func_02049c08(var_r0, var_r1) * 0x1E;
}
