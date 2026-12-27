/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
u16 *func_ov001_0208e8c4();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0205a6ac;

s32 func_ov001_020b7490(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x502) != 0) {
        return 0;
    }
    if (data_0205a6ac != 5) {
        return 0;
    }
    if (func_ov001_0212fde0(0x501) == 0) {
        return 0;
    }
    if (func_0200c114() != 0) {
        return 0;
    }
    if (func_0200c124(0xC, 0x1E, 0x10, 0x2D) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x59) >= 0xAFC8U) && ((u32) *func_ov001_0208556c(0x57) >= 0xAFC8U) &&
        ((u32) *func_ov001_0208556c(0x56) >= 0x7530U) &&
        ((u32) ((u32) (*func_ov001_0208e8c4(0x9A) << 0x16) >> 0x16) >= 0x2BCU) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x59), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x57), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x56), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
