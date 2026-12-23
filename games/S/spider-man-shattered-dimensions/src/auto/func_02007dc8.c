/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02009548();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_0203a648();                      /* extern */

void *func_02007dc8(void *arg0) {
    func_0203a15c(arg0 + 0x28);
    func_0203a15c(arg0 + 0x1C);
    func_02009548(M2C_FIELD(arg0, s32 *, 0xC));
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
