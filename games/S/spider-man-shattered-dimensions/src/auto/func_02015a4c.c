/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02015e5c();                         /* extern */
M2C_UNK func_02015fb8();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */

void *func_02015a4c(void *arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x18;
    func_02015e5c(temp_r4);
    func_0203a15c(temp_r4 + 8);
    func_02015fb8(arg0 + 0xC);
    func_02009540(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
