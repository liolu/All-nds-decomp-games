/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

void func_020cd69c(void *arg0) {
    s32 temp_r4;

    if ((M2C_FIELD(arg0, u8 *, 0xAA) != 0) && (M2C_FIELD(arg0, u8 *, 0xA8) != 0)) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xA4) * 0x13;
        func_ov000_01ff9c98();
        func_ov000_01ff9c0c();
        func_ov000_01ff9c40(M2C_FIELD(arg0, u8 *, 0xA8));
        func_ov000_01ffb424(2, 6, 0x445, temp_r4 + 6, 0x82, 0, 0xA);
    }
}
