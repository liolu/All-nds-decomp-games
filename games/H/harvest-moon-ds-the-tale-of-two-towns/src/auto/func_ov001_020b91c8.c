/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200bee4();                         /* extern */
s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
void *func_ov001_0208556c();                 /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0205a6ac;

s32 func_ov001_020b91c8(void) {
    u32 temp_r0;

    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (data_0205a6ac != 9) {
        return 0;
    }
    if (func_ov001_0212fde0(0x522) != 0) {
        return 0;
    }
    if ((func_0200c114() != 0) && (func_0200c114() != 1) && (func_0200c114() != 2) && (func_0200c114() != 3) &&
        (func_0200c114() != 4)) {
        return 0;
    }
    if (func_0200c124(0x18, 0, 0x1D, 0) == 0) {
        return 0;
    }
    if ((data_0204fc65 != 0) && (data_0204fc65 != 1) && (data_0204fc65 != 3)) {
        return 0;
    }
    if (((u32) (M2C_FIELD(func_ov001_0208556c(0x5A), s32 *, 4) << 0xC) >> 0x1F) != 0) {
        temp_r0 = (u32) (M2C_FIELD(func_ov001_0208556c(0x5C), s32 *, 4) << 0xC) >> 0x1F;
        if (temp_r0 != 0) {
            func_0200bee4(temp_r0);
            return 1;
        }
    }
    return 0;
}
