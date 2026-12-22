/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0205c0a0();                            /* extern */
u32 func_0205c120();                         /* extern */

s32 func_02066244(void) {
    s32 var_r4;
    u32 temp_r0;

    var_r4  = 0xFFDC;
    temp_r0 = func_0205c120(1);
    switch (temp_r0) {
        case 0:
        case 1:
            break;
        default:
            break;
        case 2:
        case 3:
            func_0205c0a0();
            var_r4 = 1;
            break;
    }
    return var_r4;
}
