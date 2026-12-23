/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f2cb0(void *arg0, s32 *arg1) {
    s32 temp_r1;

    temp_r1 = *arg1;
    switch (temp_r1) {                              /* irregular */
        case 0:
            return 1;
        case 1:
            if (((u32) (M2C_FIELD(arg0, u8 *, 7) << 0x1E) >> 0x1F) != 0) {
                return 1;
            }
            return 0;
        case 2:
            if (((u32) (M2C_FIELD(arg0, u8 *, 7) << 0x1D) >> 0x1F) != 0) {
                return 1;
            }
            return 0;
        default:
            return 1;
    }
}
