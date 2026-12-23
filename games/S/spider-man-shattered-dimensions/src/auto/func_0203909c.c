/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02038b38();                      /* extern */
M2C_UNK func_0203a15c();                         /* extern */

void *func_0203909c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_0203a15c(temp_r4 + 0x28);
        func_02009540(temp_r4);
    }
    func_02038b38(arg0);
    return arg0;
}
