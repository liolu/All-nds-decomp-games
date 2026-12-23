/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_ov003_02147148(s32 arg0, s32 arg1) {
    s32 var_lr;
    u8 temp_r3;
    void *temp_ip;

    var_lr = 0;
    do {
        temp_ip = arg0 + var_lr;
        temp_r3 = M2C_FIELD(temp_ip, u8 *, 0x14C);
        if ((temp_r3 != 0xFF) && (arg1 == temp_r3)) {
            M2C_FIELD(temp_ip, u8 *, 0x14C) = 0xFFU;
        }
        var_lr += 1;
    } while (var_lr < 6);
}
