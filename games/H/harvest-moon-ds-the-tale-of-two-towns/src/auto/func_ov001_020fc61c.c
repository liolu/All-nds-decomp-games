/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200c0bc();                              /* extern */

s32 func_ov001_020fc61c(void) {
    if ((s32) M2C_FIELD(func_0200c0bc(), s8 *, 7) < 9) {
        return 0x78;
    }
    if ((s32) M2C_FIELD(func_0200c0bc(), s8 *, 7) < 0x11) {
        return 0x168;
    }
    if ((s32) M2C_FIELD(func_0200c0bc(), s8 *, 7) < 0x13) {
        return 0xB4;
    }
    return 0xF0;
}
