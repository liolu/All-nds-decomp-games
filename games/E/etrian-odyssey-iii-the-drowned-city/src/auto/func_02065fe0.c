/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201bbb0();                            /* extern */
u32 func_0207ad80();                                /* extern */

s32 func_02065fe0(void) {
    s32 var_r4;
    u32 temp_r0;

    func_0201bbb0();
    var_r4  = -1;
    temp_r0 = func_0207ad80();
    switch (temp_r0) {
        default:
            break;
        case 1:
            var_r4 = 0x64;
            break;
        case 2:
        case 3:
        case 4:
            var_r4 = 0x65;
            break;
        case 5:
        case 6:
        case 7:
            var_r4 = 0x66;
            break;
        case 8:
        case 9:
        case 10:
            var_r4 = 0x67;
            break;
        case 11:
        case 12:
        case 13:
            var_r4 = 0x68;
            break;
        case 14:
            var_r4 = 0x69;
            break;
    }
    return var_r4;
}
