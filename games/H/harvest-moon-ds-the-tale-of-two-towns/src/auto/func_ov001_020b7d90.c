/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_0200c0e4();                                /* extern */
s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0204fc6b;
extern u8 data_0205a6ac;

s32 func_ov001_020b7d90(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x509) != 0) {
        return 0;
    }
    if (data_0205a6ac != 0xB) {
        return 0;
    }
    if (func_0200c0e4() < 2U) {
        return 0;
    }
    if (func_ov001_0212fde0(0x132) == 0) {
        return 0;
    }
    if ((func_0200c114() != 6) && (func_0200c114() != 5)) {
        return 0;
    }
    if (func_0200c124(0xE, 0, 0x11, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x3E) >= 0x9C40U) && ((u32) *func_ov001_0208556c(0x45) >= 0x9C40U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x3E), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x45), s32 *, 4) << 0xC) >> 0x1F) != 0) && (data_0204fc6b != 0x3E) &&
        (data_0204fc6b != 0x45)) {
        return 1;
    }
    return 0;
}
