/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02014d58();                          /* extern */

s32 func_0201a75c(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_r1 == 0) {
        return 0;
    }
    if (((u32) temp_r1 < 0x1FU) || (func_02014d58(arg0 + 0xC) != 0)) {
        return 2;
    }
    return 1;
}
