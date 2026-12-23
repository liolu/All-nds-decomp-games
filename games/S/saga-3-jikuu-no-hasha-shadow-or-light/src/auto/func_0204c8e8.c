/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */
M2C_UNK func_0205006c();            /* extern */

void func_0204c8e8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            func_01ffa1e4();
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        func_0205006c(arg0 + 4, 0, 8);
        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
    }
}
