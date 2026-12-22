/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0201ea74(s32 arg0) {
    s32 temp_ip;
    s32 var_lr;
    void *temp_r2;

    var_lr = 0;
    do {
        temp_ip = (var_lr * 0xC4) + arg0;
        temp_r2 = temp_ip + 0x1D00;
        var_lr += 1;
        M2C_FIELD(temp_r2, s16 *, 0x54)   = 0;
        M2C_FIELD(temp_ip, s16 *, 0x2064) = 0;
    } while (var_lr < 4);
    M2C_FIELD(arg0, s16 *, 0x2374) = 0;
}
