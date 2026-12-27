/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_020f7d8c();                   /* extern */
s32 func_ov001_0212fde0();                       /* extern */

s32 func_ov001_020bb1b4(void) {
    if (func_ov001_020f7d8c(2) != 0x46) {
        return 0;
    }
    if ((func_0200c114() != 0) && (func_0200c114() != 2) && (func_0200c114() != 4)) {
        return 0;
    }
    if (func_0200c124(0xE, 0, 0x10, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if ((((u32) (M2C_FIELD(func_ov001_0208556c(0x46), s32 *, 4) * 2) >> 0x1D) == 1) &&
        ((u32) *func_ov001_0208556c(0x46) >= 0x4E20U)) {
        return 1;
    }
    return 0;
}
