/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_020f7d8c();                   /* extern */
s32 func_ov001_0212fde0();                   /* extern */

s32 func_ov001_020ba164(void) {
    if (func_ov001_020f7d8c(2) != 0x3F) {
        return 0;
    }
    if (func_0200c114() != 4) {
        return 0;
    }
    if (func_0200c124(0xF, 0, 0x13, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if ((((u32) (M2C_FIELD(func_ov001_0208556c(0x3F), s32 *, 4) * 2) >> 0x1D) == 3) &&
        ((u32) *func_ov001_0208556c(0x3F) >= 0x9C40U) && ((u32) *func_ov001_0208556c(0x55) >= 0x61A8U)) {
        return 1;
    }
    return 0;
}
