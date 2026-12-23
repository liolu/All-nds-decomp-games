/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffa08c();              /* extern */

s32 func_0203f47c(s32 arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u8 *, 0x17) * 0x58;
    if (temp_r2 != 0) {
        return func_01ffa08c(1, 0, temp_r2, 4);
    }
    return 0;
}
