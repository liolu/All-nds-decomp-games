/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_0200c0e4();                                /* extern */
s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0204fc6b;
extern u8 data_0205a6ac;

s32 func_ov001_020b81bc(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x510) != 0) {
        return 0;
    }
    if (data_0205a6ac != 2) {
        return 0;
    }
    if (func_0200c0e4() < 1U) {
        return 0;
    }
    if ((func_0200c114() != 2) && (func_0200c114() != 3) && (func_0200c114() != 5)) {
        return 0;
    }
    if (func_0200c124(0xB, 0, 0x10, 0x1E) == 0) {
        return 0;
    }
    if ((data_0204fc65 != 0) && (data_0204fc65 != 1) && (data_0204fc65 != 3)) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x3F) >= 0x7530U) && ((u32) *func_ov001_0208556c(0x46) >= 0x7530U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x3F), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x46), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) M2C_FIELD(func_ov001_0208556c(0x3F), u32 *, 4) >> 0x1F) == 0) && (data_0204fc6b != 0x3F) &&
        (data_0204fc6b != 0x46)) {
        return 1;
    }
    return 0;
}
