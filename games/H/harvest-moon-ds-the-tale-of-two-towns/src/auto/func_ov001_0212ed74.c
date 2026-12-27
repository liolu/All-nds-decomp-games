/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_02040860;

s32 func_ov001_0212ed74(void) {
    s32 temp_ip;
    s32 var_lr;

    var_lr = 0;
loop_1:
    temp_ip = (var_lr * 0x14) + (s32) &data_02040860;
    if ((((u32) (M2C_FIELD(temp_ip, s32 *, 4) << 0xE) >> 0x1F) != 0) && ((u32) M2C_FIELD(temp_ip, u16 *, 0) >= 0xC350U)) {
        return 1;
    }
    var_lr += 1;
    if (var_lr >= 0x29) {
        return 0;
    }
    goto loop_1;
}
