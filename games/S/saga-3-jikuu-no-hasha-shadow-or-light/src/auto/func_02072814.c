/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffaabc();                      /* extern */
M2C_UNK func_02038140();                    /* extern */
M2C_UNK func_02042224();                    /* extern */
s32 func_020520b0();                                /* extern */
s32 func_020520f8();                                /* extern */
M2C_UNK func_02072858();                    /* extern */

void func_02072814(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r0 != 0) {
        func_02038140(temp_r0, M2C_FIELD(arg0, s32 *, 0x58));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0x8C));
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r5 != 0) {
        func_02072858(func_020520f8(), temp_r5);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    func_01ffaabc(arg0);
}
