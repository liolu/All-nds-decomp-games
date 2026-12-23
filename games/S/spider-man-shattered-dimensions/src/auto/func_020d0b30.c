/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_0203a648();                      /* extern */
M2C_UNK func_020d06bc();                      /* extern */

void *func_020d0b30(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r4 != NULL) {
        func_020d06bc(temp_r4);
        func_02009540(temp_r4);
    }
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
