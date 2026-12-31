/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0205c6b8(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x66C) - 0xF;
    switch (temp_r1) {
    case 2:
        return M2C_FIELD(arg0, s32 *, 0x678);
    case 0:
    case 5:
    case 6:
    case 7:
    case 8:
        return 0;
    default:
    case 1:
    case 3:
    case 4:
        return 1;
    }
}
