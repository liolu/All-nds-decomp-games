/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02015e5c();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_020fd098();                         /* extern */

void func_020c7a48(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x20;
    func_02015e5c(temp_r4);
    func_0203a15c(temp_r4 + 8);
    func_020fd098(arg0);
}
