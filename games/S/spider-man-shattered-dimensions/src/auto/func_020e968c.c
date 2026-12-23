/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_0200fbf0();                         /* extern */
M2C_UNK func_0203a648();                      /* extern */
M2C_UNK func_020d7770();                         /* extern */

void *func_020e968c(void *arg0) {
    void *temp_r4;

    func_020d7770(arg0 + 0xC);
    temp_r4 = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        func_0200fbf0(temp_r4 + 8);
        func_02009540(temp_r4);
    }
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
