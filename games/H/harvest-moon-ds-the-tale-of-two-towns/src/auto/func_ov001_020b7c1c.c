/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0204fc6b;
extern u8 data_0205a6ac;

s32 func_ov001_020b7c1c(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x508) != 0) {
        return 0;
    }
    if (data_0205a6ac != 2) {
        return 0;
    }
    if ((func_0200c114() != 0) && (func_0200c114() != 1) && (func_0200c114() != 2) && (func_0200c114() != 6)) {
        return 0;
    }
    if (func_0200c124(0x15, 0x2D, 0x18, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x45) >= 0x7530U) && ((u32) *func_ov001_0208556c(0x41) >= (u32) (0x7530U >> 1)) &&
        ((u32) *func_ov001_0208556c(0x54) >= (u32) (0x7530U >> 1)) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x45), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x54), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x41), s32 *, 4) << 0xC) >> 0x1F) != 0) && (data_0204fc6b != 0x45) &&
        (data_0204fc6b != 0x41)) {
        return 1;
    }
    return 0;
}
