/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */
s32 func_0202dbec();                /* extern */
s32 func_02060d10();                                /* extern */
s32 func_020ba010();                  /* extern */
extern M2C_UNK data_0214b340;

s32 func_02067064(s32 arg0, void **arg1) {
    void *temp_r0;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x28) == 0) && (temp_r0 != NULL) &&
        (func_020ba010(&data_0214b340, M2C_FIELD(temp_r0, s32 *, 0x30)) != 0) &&
        (func_0202dbec(temp_r0, 0x2796, func_02060d10()) != 0)) {
        return 1;
    }
    return 0;
}
