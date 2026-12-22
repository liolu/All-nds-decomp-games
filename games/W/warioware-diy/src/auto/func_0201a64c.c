/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_0201a64c(s32 arg0, u32 arg1) {
    s32 temp_r2;

    if (arg1 < 0x10U) {
        temp_r2 = (arg1 * 0xC) + arg0;
        if (M2C_FIELD(temp_r2, u8 *, 0x1520) != 0) {
            return M2C_FIELD(temp_r2, u16 *, 0x1522);
        }
    }
    return 0U;
}
