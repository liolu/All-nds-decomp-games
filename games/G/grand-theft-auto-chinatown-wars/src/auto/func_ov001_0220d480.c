/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210f554();                  /* extern */
s32 func_0210f594();                          /* extern */
void *func_ov001_022109ac();                        /* extern */

s32 func_ov001_0220d480(void) {
    void *temp_r0;

    temp_r0 = func_ov001_022109ac();
    if (M2C_FIELD(temp_r0, u8 *, 0x40) == 0) {
        return 0;
    }
    if ((M2C_FIELD(temp_r0, u8 *, 0xF6) == 0) && (func_0210f594(temp_r0 + 0xC8) == 0) &&
        (func_0210f594(temp_r0 + 0xCC) == 0)) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0xF5) == 0) {
        if (func_0210f594(temp_r0 + 0xC0) == 0) {
            return 0;
        }
        if (func_0210f594(temp_r0 + 0xC4) == 0) {
            return 0;
        }
        if (func_0210f554(temp_r0 + 0xC0, temp_r0 + 0xF0) == 0) {
            return 0;
        }
    }
    return 1;
}
