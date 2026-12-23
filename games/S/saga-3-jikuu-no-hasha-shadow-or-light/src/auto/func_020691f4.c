/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffaebc();                             /* extern */
s32 func_0202dbec();                   /* extern */
M2C_UNK func_02060594();              /* extern */
extern M2C_UNK data_0214ba10;
extern M2C_UNK data_0214e220;

s32 func_020691f4(s32 arg0, void **arg1) {
    s32 temp_r0;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((temp_r0 != 0) && (func_0202dbec(temp_r0, 0x124FF4, 0) != 0)) {
        func_02060594(&data_0214ba10, 0);
        M2C_FIELD(&data_0214e220, s32 *, 0x78) = (s32) (0x10 | M2C_FIELD(&data_0214e220, s32 *, 0x78));
        return 1;
    }
    return 0;
}
