/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b4cf0();                              /* extern */
M2C_UNK func_020b54e4();                            /* extern */
M2C_UNK func_020b6fe4();                            /* extern */
M2C_UNK func_020b7950();                            /* extern */

s32 func_020b6f80(void) {
    u32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if (M2C_FIELD(temp_r0, s32 *, 0x39C) == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x16C) == 4) {
        func_020b54e4();
    }
    temp_r0_2 = M2C_FIELD(temp_r0, u32 *, 0x17C);
    switch (temp_r0_2) {
        case 0:
        case 1:
        case 5:
            break;
        default:
            break;
        case 2:
        case 3:
        case 4:
            func_020b6fe4();
            func_020b7950();
            break;
    }
    return 0;
}
