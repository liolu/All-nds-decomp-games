/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffaabc();                      /* extern */
M2C_UNK func_02038140();                    /* extern */
M2C_UNK func_02042224();                    /* extern */
s32 func_020520b0();                                /* extern */

void func_0207d838(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xCC);
    if (temp_r0 != 0) {
        func_02038140(temp_r0, M2C_FIELD(arg0, s32 *, 0x58));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0xCC));
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_r0_2 != 0) {
        func_02038140(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x58));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0xE0));
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    func_01ffaabc(arg0);
}
