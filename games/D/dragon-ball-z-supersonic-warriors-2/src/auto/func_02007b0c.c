/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_020cd110;
extern s32 data_020d544c;

void func_02007b0c(s32 arg0) {
    s32 var_ip;
    u32 temp_r1;

    var_ip        = 1;
    data_020d544c = arg0;
    do {
        temp_r1                                        = M2C_FIELD(&(&data_020d544c)[var_ip], u32 *, -4);
        M2C_FIELD(&(&data_020d544c)[var_ip], s32 *, 0) = ((temp_r1 ^ (temp_r1 >> 0x1E)) * 0x6C078965) + var_ip;
        var_ip += 1;
    } while (var_ip < 0x270);
    data_020cd110 = var_ip;
}
