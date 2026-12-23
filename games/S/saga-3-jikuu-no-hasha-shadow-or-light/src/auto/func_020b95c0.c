/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */

s32 func_020b95c0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x77C8) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 0x77C8) = 0;
    }
    return 1;
}
