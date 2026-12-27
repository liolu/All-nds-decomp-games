/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
s32 func_0200ca04();                       /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern M2C_UNK data_02052698;
extern u8 data_0205a6ac;

s32 func_ov001_020b8c04(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x519) != 0) {
        return 0;
    }
    if (data_0205a6ac != 9) {
        return 0;
    }
    if (func_0200ca04(&data_02052698) != -1) {
        return 0;
    }
    if ((func_0200c114() != 6) && (func_0200c114() != 4) && (func_0200c114() != 5)) {
        return 0;
    }
    if (func_0200c124(0x13, 0x1E, 0x16, 0) == 0) {
        return 0;
    }
    if ((data_0204fc65 != 0) && (data_0204fc65 != 1) && (data_0204fc65 != 3)) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x4E) >= 0x7530U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x4E), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
