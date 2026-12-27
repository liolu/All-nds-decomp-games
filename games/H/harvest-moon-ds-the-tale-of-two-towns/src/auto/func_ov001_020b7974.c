/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0205a6ac;

s32 func_ov001_020b7974(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x506) != 0) {
        return 0;
    }
    if (data_0205a6ac != 2) {
        return 0;
    }
    if ((func_0200c114() != 0) && (func_0200c114() != 4)) {
        return 0;
    }
    if (func_0200c124(0x16, 0, 0x18, 0) == 0) {
        return 0;
    }
    if ((data_0204fc65 != 0) && (data_0204fc65 != 1) && (data_0204fc65 != 3)) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x51) >= 0x4E20U) && ((u32) *func_ov001_0208556c(0x52) >= 0x4E20U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x51), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x52), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
