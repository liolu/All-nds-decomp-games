/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0204fc6b;
extern u8 data_0205a6ac;

s32 func_ov001_020b8320(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x511) != 0) {
        return 0;
    }
    if (data_0205a6ac != 9) {
        return 0;
    }
    if (func_0200c124(0x15, 0x1E, 0x17, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x4A) >= 0x7530U) && ((u32) *func_ov001_0208556c(0x3E) >= 0x7530U) &&
        ((u32) *func_ov001_0208556c(0x4B) >= 0x7530U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x4A), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x3E), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x4B), s32 *, 4) << 0xC) >> 0x1F) != 0) && (data_0204fc6b != 0x3E)) {
        return 1;
    }
    return 0;
}
