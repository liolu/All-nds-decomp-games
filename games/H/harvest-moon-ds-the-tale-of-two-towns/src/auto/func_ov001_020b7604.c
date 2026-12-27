/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0204fc6b;
extern u8 data_0205a6ac;

s32 func_ov001_020b7604(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x503) != 0) {
        return 0;
    }
    if (data_0205a6ac != 3) {
        return 0;
    }
    if (func_0200c114() != 4) {
        return 0;
    }
    if (func_0200c124(0x11, 0, 0x13, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x3F) >= 0xAFC8U) && ((u32) *func_ov001_0208556c(0x57) >= 0xAFC8U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x57), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x3F), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x56), s32 *, 4) << 0xC) >> 0x1F) != 0) && (data_0204fc6b != 0x3F)) {
        return 1;
    }
    return 0;
}
