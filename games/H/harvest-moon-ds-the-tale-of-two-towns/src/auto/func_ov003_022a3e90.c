/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022a2bd8();                          /* extern */

s32 func_ov003_022a3e90(s32 arg0) {
    s32 temp_r1;
    s32 var_r0;

    switch (arg0) {                                 /* irregular */
        case 2:
            return 0x24;
        case 3:
            return 0xC;
        case 4:
            temp_r1 = func_ov003_022a2bd8() - 1;
            if (temp_r1 == 0) {
                var_r0 = 0x10;
            } else {
                var_r0 = (temp_r1 * 0x18) + 0x10;
            }
            return var_r0;
        default:
            return 8;
    }
}
