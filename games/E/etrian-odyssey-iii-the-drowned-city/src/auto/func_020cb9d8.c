/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02079c88(); /* extern */

void func_020cb9d8(void *arg0) {
    s8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s8 *, 0x49);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return;
        case 1:
            if (func_02079c88(arg0 + 0x40, 6, -0x87, 0, M2C_FIELD(arg0, s32 *, 0x44)) != 0) {
                M2C_FIELD(arg0, s8 *, 0x49) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
            return;
        case 2:
            if (func_02079c88(arg0 + 0x40, 6, 0, -0x87, M2C_FIELD(arg0, s32 *, 0x44)) != 0) {
                M2C_FIELD(arg0, s8 *, 0x49) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
            return;
    }
}
