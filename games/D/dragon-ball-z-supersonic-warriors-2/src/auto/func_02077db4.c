/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

extern void *data_020d8d84;

void func_02077db4(void *arg0) {
    u16 temp_lr;
    u16 temp_r0;
    u8 var_r4;
    void *temp_ip;

    var_r4                                  = 0;
    M2C_FIELD(data_020d8d84, s8 *, 0x1D256) = 0;
    if (M2C_FIELD(data_020d8d84, u8 *, 0x1D257) != 0) {
        return;
    }
    do {
        temp_lr = M2C_FIELD((arg0 + (var_r4 * 2)), u16 *, 0x50);
        temp_ip = data_020d8d84 + (var_r4 * 2);
        var_r4 += 1;
        M2C_FIELD(temp_ip, u16 *, 0x1D1D4) = temp_lr;
    } while ((u32) var_r4 < 4U);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x54);
    if ((temp_r0 != 0) && (temp_r0 != 2)) {
        return;
    }
    M2C_FIELD(data_020d8d84, u8 *, 0x1D257)  = 1U;
    M2C_FIELD(data_020d8d84, s16 *, 0x1D252) = 1;
}
