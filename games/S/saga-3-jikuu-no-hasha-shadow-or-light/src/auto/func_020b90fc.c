/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */

void func_020b90fc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x7458) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 0x7458) = 0;
        M2C_FIELD(arg0, s32 *, 0x745C) = 0;
    }
}
