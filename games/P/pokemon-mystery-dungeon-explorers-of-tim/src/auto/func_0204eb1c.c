/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern s32 data_020a92c0;

s32 func_0204eb1c(s32 arg0) {
    s32 var_ip;
    s32 var_lr;
    void *temp_r3;

    var_lr = 0;
    var_ip = 0;
    do {
        temp_r3 = data_020a92c0 + 0x100 + ((s32) (var_ip << 0x18) >> 0x13);
        if ((M2C_FIELD(temp_r3, u8 *, 4) == arg0) && ((u32) (u8) (M2C_FIELD(temp_r3, u8 *, 0) + 0xFB) <= 3U)) {
            var_lr += 1;
        }
        var_ip += 1;
    } while (var_ip < 8);
    return var_lr;
}
