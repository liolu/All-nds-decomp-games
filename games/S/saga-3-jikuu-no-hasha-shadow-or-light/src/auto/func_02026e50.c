/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02014eb8();               /* extern */
s32 func_02025130();                             /* extern */

s32 func_02026e50(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                      = func_02025130(arg1);
    M2C_FIELD(arg0, s32 *, 0xAC) = temp_r0;
    func_02014eb8(temp_r0, arg0 + 0xB0, 0x40);
    return 1;
}
