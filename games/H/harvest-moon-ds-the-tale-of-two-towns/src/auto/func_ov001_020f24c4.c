/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_ov001_0217b8a0;

void func_ov001_020f24c4(void) {
    s32 temp_ip;
    s32 temp_r2;
    s32 var_lr;

    var_lr = 0;
    do {
        temp_ip = (var_lr * 0x4C) + (s32) &data_ov001_0217b8a0;
        temp_r2 = M2C_FIELD(temp_ip, s32 *, 0x44);
        if ((((u32) (temp_r2 << 0x1C) >> 0x1C) == 3) && (((u32) (temp_r2 << 8) >> 0x1F) == 0)) {
            M2C_FIELD(temp_ip, s32 *, 0x44) = (s32) (temp_r2 & ~0xF);
        }
        var_lr += 1;
    } while (var_lr < 0x100);
}
