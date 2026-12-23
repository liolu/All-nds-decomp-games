/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02073a5c();                      /* extern */
M2C_UNK func_02076af8();                         /* extern */

void *func_020774d0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r4 != 0) {
        func_02076af8(temp_r4);
        func_02009540(temp_r4);
    }
    func_02073a5c(arg0);
    return arg0;
}
