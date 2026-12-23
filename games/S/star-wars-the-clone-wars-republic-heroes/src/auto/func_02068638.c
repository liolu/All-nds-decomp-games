/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_02068638(u8 **arg0) {
    u32 var_r1;
    u8 *temp_r5_2;
    u8 temp_r5;

    var_r1 = 0;
    do {
        temp_r5_2 = *arg0;
        *arg0     = temp_r5_2 + 1;
        temp_r5   = *temp_r5_2;
        var_r1    = (var_r1 << 7) + (temp_r5 & 0x7F);
    } while (temp_r5 & 0x80);
    if (1 & var_r1) {
        return 0 - (var_r1 >> 1);
    }
    return var_r1 >> 1;
}
