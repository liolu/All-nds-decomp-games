/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_02036b5c(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r2) {                              /* irregular */
        case 0x10:
            if (M2C_FIELD(arg0, s32 *, 4) == 4) {
                return 0x40U;
            }
            return 0x20U;
        case 0x100010:
            return 0x40U;
        case 0x200010:
            return 0x80U;
        case 0x300010:
            return 0x200010U >> 0xD;
        default:
            return 0x100U;
    }
}
