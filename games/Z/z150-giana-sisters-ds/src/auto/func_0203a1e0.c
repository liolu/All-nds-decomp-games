/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b978();                      /* extern */
M2C_UNK func_0202d7b8();                      /* extern */

void func_0203a1e0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
            func_0202d7b8(arg0 + 4);
            return;
        }
        func_0202b978(arg0 + 4);
    }
}
