/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0205a6ac;

s32 func_ov001_020b7370(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x501) != 0) {
        return 0;
    }
    if (data_0205a6ac != 0x17) {
        return 0;
    }
    if ((func_0200c114() != 0) && (func_0200c114() != 4) && (func_0200c114() != 6)) {
        return 0;
    }
    if (func_0200c124(9, 0x1E, 0xD, 0x2D) == 0) {
        return 0;
    }
    if (data_0204fc65 != 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x59) >= 0x88B8U) && ((u32) *func_ov001_0208556c(0x57) >= 0x88B8U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x59), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x57), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
