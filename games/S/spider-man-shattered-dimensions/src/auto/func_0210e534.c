/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210e1e8();                            /* extern */
s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */

void func_0210e534(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0210f764();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0210e1e8();
    func_0210f778(temp_r4);
}
