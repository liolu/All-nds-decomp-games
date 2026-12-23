/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204e2f4();                      /* extern */
s32 func_020520f8();                                /* extern */
M2C_UNK func_02072858();                    /* extern */
M2C_UNK func_020cdbdc();                      /* extern */
extern M2C_UNK data_0211dac8;

void *func_02078710(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211dac8;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x144);
    if (temp_r4 != 0) {
        func_02072858(func_020520f8(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0x144) = 0;
    }
    func_020cdbdc(arg0);
    func_0204e2f4(arg0);
    return arg0;
}
