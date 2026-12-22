/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200e77c(void *arg0, u32 arg1) {
    s32 temp_r2;
    s32 var_r3;
    u32 temp_ip;
    u32 temp_r3;
    u32 temp_r4;
    u32 var_r1;

    var_r1  = arg1;
    temp_r3 = M2C_FIELD(arg0, u32 *, 0xC);
    if (var_r1 >= (u32) (temp_r3 * M2C_FIELD(arg0, s32 *, 0x10))) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r2) {                              /* irregular */
        case 1:
            break;
        case 0:
        case 2:
            if (temp_r3 > 0x20U) {
                if (temp_r3 <= 0x40U) {
                    var_r3 = 0;
                    if (var_r1 >= 0x800U) {
                        var_r3 = 1;
                    }
                    if ((u32) (var_r1 & 0x3F) < 0x20U) {
                        var_r1 -= (var_r1 >> 6) << 5;
                    } else {
                        var_r1 = (var_r1 - (((var_r1 >> 6) + 1) << 5)) + 0x400;
                    }
                    if (var_r3 != 0) {
                        var_r1 += 0x400;
                    }
                } else if (temp_r3 <= 0x80U) {
                    temp_r4 = (u32) (var_r1 & 0x7F) >> 5;
                    temp_ip = var_r1 >> 7;
                    var_r1 =
                        ((var_r1 - ((temp_ip & 0x1F) * ((3 - temp_r4) << 5))) - (((temp_ip + 1) & 0x1F) * (temp_r4 << 5))) +
                        (temp_r4 << 0xA);
                }
            }
            break;
    }
    return (var_r1 * M2C_FIELD(arg0, s32 *, 0x14)) + M2C_FIELD(arg0, s32 *, 4);
}
