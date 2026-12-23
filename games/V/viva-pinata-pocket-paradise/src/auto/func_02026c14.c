/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02026c14(s32 arg0) {
    s32 var_r1;
    u32 temp_r0;

    var_r1  = 0;
    temp_r0 = arg0 - 0x1AA;
    switch (temp_r0) {
        case 0:
            var_r1 = 0xFF;
            break;
        case 1:
            var_r1 = 0x100;
            break;
        case 2:
            var_r1 = 0x101;
            break;
        case 3:
            var_r1 = 0x102;
            break;
        case 4:
            var_r1 = 0x103;
            break;
        case 5:
            var_r1 = 0x104;
            break;
        case 6:
            var_r1 = 0x105;
            break;
        case 7:
            var_r1 = 0x106;
            break;
    }
    return var_r1;
}
