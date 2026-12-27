/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259c14;

void func_ov001_0214c7ec(s32 arg0) {
    s32 temp_ip;
    s32 temp_lr;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_lr = (var_r4 * 0x30) + arg0;
        temp_ip = (var_r4 * 0x5C) + M2C_FIELD(&data_ov001_02259c14, s32 *, 4);
        var_r4 += 1;
        M2C_FIELD(temp_ip, s32 *, 0x88) = temp_lr;
    } while (var_r4 < 0x1E);
}
