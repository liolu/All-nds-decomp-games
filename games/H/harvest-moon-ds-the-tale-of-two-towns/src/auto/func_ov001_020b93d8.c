/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0205a6ac;

s32 func_ov001_020b93d8(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x524) != 0) {
        return 0;
    }
    if (data_0205a6ac != 0xA) {
        return 0;
    }
    if ((func_0200c114() != 1) && (func_0200c114() != 3) && (func_0200c114() != 4)) {
        return 0;
    }
    if (func_0200c124(0xC, 0x1E, 0x10, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x4F) >= 0x88B8U) && ((u32) *func_ov001_0208556c(0x50) >= 0x88B8U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x50), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        ((u32) ((u32) (M2C_FIELD(func_ov001_0208556c(0x50), s32 *, 4) * 2) >> 0x1D) >= 1U)) {
        return 1;
    }
    return 0;
}
