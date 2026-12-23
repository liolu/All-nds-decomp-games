/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b970();                      /* extern */
M2C_UNK func_0202d7b0();                      /* extern */

void func_0203a1bc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
            func_0202d7b0(arg0 + 4);
        } else {
            func_0202b970(arg0 + 4);
        }
        M2C_FIELD(arg0, u8 *, 8) = 1U;
    }
}
