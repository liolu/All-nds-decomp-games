/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201c938();                         /* extern */
s32 func_02050478();                     /* extern */

s32 func_020504a0(void *arg0) {
    s32 temp_r0;

    temp_r0 = arg0 + 0xC;
    if (temp_r0 != 0) {
        func_0201c938(temp_r0);
        return func_02050478(arg0, M2C_FIELD(arg0, s32 *, 0x6C));
    }
    return 0;
}
