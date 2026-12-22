/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 func_0203c8e8(u32 arg0) {
    s32 temp_r1;

    if (arg0 == 0) {
        return 1U;
    }
    if (arg0 <= 0x14U) {
        temp_r1 = arg0 + 3;
        return (u8) ((s32) (temp_r1 + ((u32) (temp_r1 >> 1) >> 0x1E)) >> 2);
    }
    if (arg0 <= 0x19U) {
        return 6U;
    }
    return 7U;
}
