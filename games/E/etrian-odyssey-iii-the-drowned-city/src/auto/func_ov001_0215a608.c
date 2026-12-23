/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */

s32 func_ov001_0215a608(void) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(func_0204a6e8(), s16 *, 0x3700);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            break;
        default:
            break;
        case 7:
            func_ov000_01ff9c0c();
            break;
    }
    return 0;
}
