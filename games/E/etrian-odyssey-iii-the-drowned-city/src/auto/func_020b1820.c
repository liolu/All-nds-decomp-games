/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_02135e40;

s32 func_020b1820(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_02135e40, s32 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 3:
        case 4:
            return 0;
        case 2:
            return 1;
        default:
            return 1;
    }
}
