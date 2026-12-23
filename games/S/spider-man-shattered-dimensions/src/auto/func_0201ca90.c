/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_0203a15c();                      /* extern */
M2C_UNK func_020cb4d8();                      /* extern */

void *func_0201ca90(void *arg0) {
    func_02009540(M2C_FIELD(arg0, void **, 0xA0));
    func_0203a15c(arg0 + 0x88);
    func_0203a15c(arg0 + 0x7C);
    func_0203a15c(arg0 + 0x70);
    func_020cb4d8(arg0);
    func_02009540(arg0);
    return arg0;
}
