/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02014768();                      /* extern */
M2C_UNK func_02042bd8();                      /* extern */
M2C_UNK func_02046f38();                      /* extern */
M2C_UNK func_020a269c(); /* extern */
extern M2C_UNK func_02011e84;

void *func_020469cc(void *arg0) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x158C);
    if (temp_r5 != NULL) {
        func_02046f38(temp_r5);
        func_02008000(temp_r5);
    }
    func_020a269c(arg0 + 0x1B4, 3, 0x69C, &func_02011e84);
    func_02014768(arg0 + 8);
    func_02042bd8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
