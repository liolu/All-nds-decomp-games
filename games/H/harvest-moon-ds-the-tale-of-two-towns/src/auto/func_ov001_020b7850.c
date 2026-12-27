/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0205a6ac;

s32 func_ov001_020b7850(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x505) != 0) {
        return 0;
    }
    if (data_0205a6ac != 2) {
        return 0;
    }
    if ((func_0200c114() != 2) && (func_0200c114() != 3) && (func_0200c114() != 4)) {
        return 0;
    }
    if (func_0200c124(0x11, 0, 0x13, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x56) >= 0xC350U) && ((u32) *func_ov001_0208556c(0x53) >= 0xC350U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x56), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x53), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
