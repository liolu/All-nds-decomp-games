/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020abbb4(s32 arg0) {
    s32 var_r1;
    u32 temp_r0;

    var_r1 = 0;
    if (arg0 != 0) {
        if (arg0 < 0xB) {
            var_r1 = 1;
        } else {
            temp_r0 = arg0 - 0xB;
            switch (temp_r0) {
                default:
                    break;
                case 0:
                case 1:
                case 2:
                    var_r1 = 0xE;
                    break;
                case 3:
                    var_r1 = 0x10;
                    break;
                case 4:
                    var_r1 = 0x20;
                    break;
                case 5:
                    var_r1 = 0x40;
                    break;
                case 6:
                    var_r1 = 0x80;
                    break;
                case 7:
                    var_r1 = 0x100;
                    break;
            }
        }
    }
    return var_r1;
}
