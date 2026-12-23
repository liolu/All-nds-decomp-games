/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020809c8();                          /* extern */

s32 func_02080860(void *arg0) {
    u8 temp_r1;

loop_1:
    if ((func_020809c8(arg0) != 0) &&
        ((temp_r1 = M2C_FIELD(arg0, u8 *, 0xD), (temp_r1 != 0)) || !(*M2C_FIELD(arg0, u8 **, 4) & 0x80))) {
        if (temp_r1 == 0) {
            goto loop_1;
        }
    }
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) (M2C_FIELD(arg0, u16 *, 0xE) + 1);
    return 1;
}
