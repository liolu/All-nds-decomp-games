/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02039de4(void *arg0) {
    u32 temp_r0 = M2C_FIELD(arg0, u32 *, 0x70);

    switch (temp_r0) {
    case 5:
    case 6:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        return 1;
    default:
        return 0;
    }
}
