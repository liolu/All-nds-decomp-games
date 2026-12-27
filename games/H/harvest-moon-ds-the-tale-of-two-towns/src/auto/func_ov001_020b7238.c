/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
s32 func_0200ca04();                       /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                   /* extern */
extern s8 data_0204fc65;
extern u8 data_0204fc6b;
extern M2C_UNK data_02052698;
extern u8 data_0205a6ac;

s32 func_ov001_020b7238(void) {
    if (data_0205a6ac != 2) {
        return 0;
    }
    if (func_ov001_0212fde0(0x500) != 0) {
        return 0;
    }
    if (func_0200ca04(&data_02052698) != -1) {
        return 0;
    }
    if ((func_0200c114() != 1) && (func_0200c114() != 2) && (func_0200c114() != 5)) {
        return 0;
    }
    if (func_0200c124(0xD, 0, 0x10, 0x1E) == 0) {
        return 0;
    }
    if ((data_0204fc65 != 0) && (data_0204fc65 != 1) && (data_0204fc65 != 3)) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x55) >= 0x9C40U) && ((u32) *func_ov001_0208556c(0x3F) >= 0x9C40U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x55), s32 *, 4) << 0xC) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x3F), s32 *, 4) << 0xC) >> 0x1F) != 0) && (data_0204fc6b != 0x3F)) {
        return 1;
    }
    return 0;
}
