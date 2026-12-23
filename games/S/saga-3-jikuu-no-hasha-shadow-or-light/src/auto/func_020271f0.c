/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */
M2C_UNK func_02028f78();                      /* extern */

void func_020271f0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    func_02028f78(arg0);
}
