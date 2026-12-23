/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffaabc();                      /* extern */
M2C_UNK func_02038140();                    /* extern */
M2C_UNK func_02042224();                    /* extern */
s32 func_020520b0();                                /* extern */

void func_0208103c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r0 != 0) {
        func_02038140(temp_r0, M2C_FIELD(arg0, s32 *, 0x58));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0x80));
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r0_2 != 0) {
        func_02038140(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x58));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0x84));
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
    }
    func_01ffaabc(arg0);
}
