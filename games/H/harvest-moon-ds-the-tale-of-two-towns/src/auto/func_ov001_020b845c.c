/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0204fc6b;
extern M2C_UNK data_02054698;
extern u8 data_0205a6ac;

s32 func_ov001_020b845c(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x512) != 0) {
        return 0;
    }
    if (data_0205a6ac != 9) {
        return 0;
    }
    if ((func_0200c114() != 1) && (func_0200c114() != 2) && (func_0200c114() != 4)) {
        return 0;
    }
    if (func_0200c124(0xC, 0, 0x13, 0) == 0) {
        return 0;
    }
    if ((data_0204fc65 != 0) && (data_0204fc65 != 1) && (data_0204fc65 != 3)) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x4D) >= 0x88B8U) && ((u32) *func_ov001_0208556c(0x4E) >= 0x88B8U) &&
        ((u32) *func_ov001_0208556c(0x48) >= 0x88B8U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x4D), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x4E), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x48), s32 *, 4) << 0xC) >> 0x1F) != 0) && (data_0204fc6b != 0x43) &&
        (M2C_FIELD(&data_02054698, u8 *, 0x1B4) != 0x34) && (M2C_FIELD(&data_02054698, u8 *, 0x1B4) != 0x35)) {
        return 1;
    }
    return 0;
}
