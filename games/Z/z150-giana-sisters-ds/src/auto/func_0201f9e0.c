/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201fa08();                         /* extern */
s32 func_0201fa38();                    /* extern */

s32 func_0201f9e0(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_0201fa38(arg0, 0x50434D50);
    if (temp_r0 != 0) {
        func_0201fa08(temp_r0 + 8);
        *arg1 = temp_r0 + 8;
        return 1;
    }
    *arg1 = 0;
    return 0;
}
