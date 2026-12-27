/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
s32 func_0200ca04();                       /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0204fc6f;
extern M2C_UNK data_02052698;
extern u8 data_0205a6ac;

s32 func_ov001_020b89b8(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x517) != 0) {
        return 0;
    }
    if (data_0205a6ac != 0xA) {
        return 0;
    }
    if (data_0204fc6f != 0) {
        return 0;
    }
    if (func_0200ca04(&data_02052698) != -1) {
        return 0;
    }
    if (func_0200c114() == 0) {
        return 0;
    }
    if (func_0200c124(0x10, 0, 0x12, 0) == 0) {
        return 0;
    }
    if (data_0204fc65 != 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x48) >= 0x3A98U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x48), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
