/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02018c34();            /* extern */

void func_0203d498(void *arg0, s32 arg1) {
    s32 var_r1;
    u32 temp_r2;

    var_r1  = arg1;
    temp_r2 = M2C_FIELD(arg0, u32 *, 0xA0);
    switch (temp_r2) {
        case 0:
            var_r1 = 0x261;
            break;
        case 1:
            var_r1 = 0x265;
            break;
        case 10:
            var_r1 = 0x271;
            break;
        case 11:
            var_r1 = 0x275;
            break;
        case 9:
            var_r1 = 0x269;
            break;
        case 8:
            var_r1 = 0x26D;
            break;
        case 6:
            var_r1 = 0x25D;
            break;
        case 7:
            var_r1 = 0x251;
            break;
        case 5:
            var_r1 = 0x255;
            break;
        case 4:
            var_r1 = 0x259;
            break;
    }
    func_02018c34(arg0 + 0x14, var_r1, 0);
}
