/* compiler: 1.2/base -O4,s */
#include "m2c.h"

extern s32 data_021c230c;

void func_020b258c(void) {
    s32 temp_ip;
    s32 var_lr;
    u16 temp_r3;

    var_lr = 1;
    do {
        temp_ip = ((var_lr - 1) * 0x24) + (data_021c230c + 0x523C);
        temp_r3 = M2C_FIELD(temp_ip, u16 *, 2);
        var_lr += 1;
        M2C_FIELD(temp_ip, s16 *, 2) = (s16) (temp_r3 & ~1);
    } while (var_lr < 0x34);
}
