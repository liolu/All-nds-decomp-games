/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_0203a648();                      /* extern */
M2C_UNK func_020d7770();                      /* extern */
M2C_UNK func_020e87b4();                      /* extern */

void *func_020e83b4(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_r4 != NULL) {
        func_020e87b4(temp_r4);
        func_02009540(temp_r4);
    }
    func_020d7770(arg0 + 8);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
