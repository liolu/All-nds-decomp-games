/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_ov001_0219d6b8;

void func_ov001_02122248(s32 arg0) {
    s32 temp_ip;
    s32 var_lr;
    u8 temp_r2;

    var_lr = 0;
loop_1:
    if ((arg0 == 1) && (var_lr >= 2)) {
        return;
    }
    temp_ip = (var_lr * 0x48) + (s32) &data_ov001_0219d6b8;
    temp_r2 = M2C_FIELD(temp_ip, u8 *, 0x45);
    var_lr += 1;
    M2C_FIELD(temp_ip, s8 *, 0x45) = (s8) (temp_r2 | arg0);
    if (var_lr >= 4) {
        return;
    }
    goto loop_1;
}
