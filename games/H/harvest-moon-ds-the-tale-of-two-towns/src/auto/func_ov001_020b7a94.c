/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0205a6ac;

s32 func_ov001_020b7a94(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x507) != 0) {
        return 0;
    }
    if (data_0205a6ac != 3) {
        return 0;
    }
    if ((func_0200c114() != 1) && (func_0200c114() != 2)) {
        return 0;
    }
    if (func_0200c124(0xC, 0x1E, 0x10, 0) == 0) {
        return 0;
    }
    if (data_0204fc65 != 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x54) >= 0x61A8U) && ((u32) *func_ov001_0208556c(0x52) >= 0x4E20U) &&
        ((u32) *func_ov001_0208556c(0x57) >= 0x4E20U) && ((u32) *func_ov001_0208556c(0x55) >= 0x3A98U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x54), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x55), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x52), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x57), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
