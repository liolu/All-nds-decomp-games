/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0204fc6b;
extern u8 data_0205a6ac;

s32 func_ov001_020b9090(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x51F) != 0) {
        return 0;
    }
    if (data_0205a6ac != 0xA) {
        return 0;
    }
    if (func_ov001_0212fde0(0x132) == 0) {
        return 0;
    }
    if ((func_0200c114() != 2) && (func_0200c114() != 3) && (func_0200c114() != 4)) {
        return 0;
    }
    if (func_0200c124(0x10, 0, 0x13, 0x1E) == 0) {
        return 0;
    }
    if (data_0204fc65 != 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x4C) >= 0xC350U) && ((u32) *func_ov001_0208556c(0x46) >= 0x9C40U) &&
        ((u32) *func_ov001_0208556c(0x45) >= 0x9C40U) && (data_0204fc6b != 0x46) && (data_0204fc6b != 0x45)) {
        return 1;
    }
    return 0;
}
