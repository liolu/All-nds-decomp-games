/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020c94a8();                              /* extern */
M2C_UNK func_020ca2e0();                            /* extern */
M2C_UNK func_020ca368();                            /* extern */

s32 func_020ca294(void) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(func_020c94a8(), u32 *, 0x134);
    switch (temp_r0) {
        default:
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020ca2e0();
            func_020ca368();
            break;
    }
    return 0;
}
