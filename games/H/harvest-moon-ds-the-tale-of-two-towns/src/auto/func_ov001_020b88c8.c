/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c114();                                /* extern */
s32 func_0200c124(); /* extern */
s32 func_0200ca04();                       /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_02052698;

s32 func_ov001_020b88c8(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x516) != 0) {
        return 0;
    }
    if (func_0200ca04(&data_02052698) != -1) {
        return 0;
    }
    if ((func_0200c114() != 6) && (func_0200c114() != 5)) {
        return 0;
    }
    if (func_0200c124(0xA, 0, 0xC, 0) == 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x30D) == 0) {
        return 0;
    }
    if (((u32) *func_ov001_0208556c(0x40) >= 0x88B8U) &&
        (((u32) (M2C_FIELD(func_ov001_0208556c(0x40), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
