/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020dfcb8();            /* extern */

void func_020dfd30(void *arg0) {
    u16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u16 *, 8);
    func_020dfcb8(arg0, (s32) (u8) temp_r3 >> 1, 1 & temp_r3);
}
