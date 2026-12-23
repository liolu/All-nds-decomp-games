/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202fb54();                      /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
s32 func_020520f8();                                /* extern */
M2C_UNK func_02072858();                    /* extern */
extern M2C_UNK data_0212f25c;

void *func_020cec2c(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212f25c;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0xB8);
    if (temp_r5 != 0) {
        func_02072858(func_020520f8(), temp_r5);
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    }
    func_0202fb54(arg0);
    func_0204e2f4(arg0);
    return arg0;
}
