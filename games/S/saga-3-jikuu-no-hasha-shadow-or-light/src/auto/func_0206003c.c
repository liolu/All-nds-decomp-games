/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffaebc();                             /* extern */
s32 func_0205c77c();                             /* extern */
s32 func_0205c7a4();                        /* extern */
s32 func_020a6ee8();                             /* extern */
extern s32 data_02148910;
extern M2C_UNK data_0214b4a0;

s32 func_0206003c(s32 arg0, void **arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    temp_r5 = M2C_FIELD(&data_0214b4a0, s32 *, 0x14);
    if ((temp_r0 != 0) && (temp_r5 != -1) && (func_020a6ee8(data_02148910) == 2) &&
        (func_0205c7a4(func_0205c77c(temp_r0), temp_r5) != 0)) {
        return 1;
    }
    return 0;
}
