/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b89cc();                              /* extern */
M2C_UNK func_020b9020();                            /* extern */
M2C_UNK func_020b90a0();                            /* extern */

s32 func_020b8fe0(void) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(func_020b89cc(), u32 *, 0x44);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_020b9020();
            func_020b90a0();
            break;
    }
    return 0;
}
