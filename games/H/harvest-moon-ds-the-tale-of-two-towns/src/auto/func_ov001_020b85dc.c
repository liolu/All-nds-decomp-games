/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0204fc6b;
extern u8 data_0205a6ac;

s32 func_ov001_020b85dc(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x514) != 0) {
        return 0;
    }
    if (data_0205a6ac != 9) {
        return 0;
    }
    if ((func_0200c114() != 6) && (func_0200c114() != 4) && (func_0200c114() != 5)) {
        return 0;
    }
    if (func_0200c124(0xD, 0xF, 0x10, 0) == 0) {
        return 0;
    }
    if (data_0204fc65 != 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x43) >= 0x9C40U) && ((u32) *func_ov001_0208556c(0x44) >= 0x9C40U) &&
        ((u32) *func_ov001_0208556c(0x4A) >= 0x7530U) && ((u32) *func_ov001_0208556c(0x4B) >= 0x7530U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x43), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x44), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x4A), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x4B), s32 *, 4) << 0xC) >> 0x1F) != 0) && (data_0204fc6b != 0x43) &&
        (data_0204fc6b != 0x44)) {
        return 1;
    }
    return 0;
}
