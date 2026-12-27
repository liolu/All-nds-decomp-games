/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_020f7d8c();                   /* extern */
extern s8 data_0204fc65;

s32 func_ov001_020ba698(void) {
    if (func_ov001_020f7d8c(2) != 0x42) {
        return 0;
    }
    if ((func_0200c114() != 6) && (func_0200c114() != 2)) {
        return 0;
    }
    if (func_0200c124(0xD, 0, 0x10, 0) == 0) {
        return 0;
    }
    if ((data_0204fc65 != 0) && (data_0204fc65 != 1) && (data_0204fc65 != 3)) {
        return 0;
    }
    if ((((u32) (M2C_FIELD(func_ov001_0208556c(0x42), s32 *, 4) * 2) >> 0x1D) == 2) &&
        ((u32) *func_ov001_0208556c(0x42) >= 0x7530U)) {
        return 1;
    }
    return 0;
}
