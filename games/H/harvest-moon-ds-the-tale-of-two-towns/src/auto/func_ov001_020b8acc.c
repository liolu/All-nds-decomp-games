/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0205a6ac;

s32 func_ov001_020b8acc(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x518) != 0) {
        return 0;
    }
    if (data_0205a6ac != 0xB) {
        return 0;
    }
    if (func_ov001_0212fde0(0x511) == 0) {
        return 0;
    }
    if ((func_0200c114() != 0) && (func_0200c114() != 3)) {
        return 0;
    }
    if (func_0200c124(0xE, 0, 0x11, 0) == 0) {
        return 0;
    }
    if (data_0204fc65 != 1) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x3E) >= 0xAFC8U) && ((u32) *func_ov001_0208556c(0x4B) >= 0x9C40U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x3E), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x4B), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
