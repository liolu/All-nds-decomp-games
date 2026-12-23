/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004ed0();                      /* extern */
M2C_UNK func_02004f34();                      /* extern */
M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02015e5c();                      /* extern */
M2C_UNK func_0203a15c();                      /* extern */
M2C_UNK func_0203a648();                      /* extern */

void *func_0207c070(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r5 != NULL) {
        func_02004ed0(temp_r5);
        func_02004f34(temp_r5 + 0xC);
        func_02009540(temp_r5);
    }
    temp_r5_2 = arg0 + 0x10;
    func_02015e5c(temp_r5_2);
    func_0203a15c(temp_r5_2 + 8);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
