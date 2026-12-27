/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c0f4();                                /* extern */
s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_020f7d8c();                   /* extern */
s32 func_ov001_0212fde0();                   /* extern */

s32 func_ov001_020bb33c(void) {
    if (func_ov001_020f7d8c(2) != 0x46) {
        return 0;
    }
    if ((func_0200c0f4() != 0) && (func_0200c0f4() != 1) && (func_0200c0f4() != 2)) {
        return 0;
    }
    if ((func_0200c114() != 0) && (func_0200c114() != 2)) {
        return 0;
    }
    if (func_0200c124(0xB, 0, 0x10, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if ((((u32) (M2C_FIELD(func_ov001_0208556c(0x46), s32 *, 4) * 2) >> 0x1D) == 3) &&
        ((u32) *func_ov001_0208556c(0x46) >= 0x9C40U) && ((u32) *func_ov001_0208556c(0x41) >= (u32) (0x9C40U >> 2))) {
        return 1;
    }
    return 0;
}
