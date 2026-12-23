/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02015e5c();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_0203a648();                      /* extern */

void *func_02064990(void *arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r4 != NULL) {
        temp_r6 = temp_r4 + 8;
        func_02015e5c(temp_r6);
        func_0203a15c(temp_r6 + 8);
        func_02009540(temp_r4);
    }
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
