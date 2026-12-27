/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02029f54(); /* extern */
M2C_UNK func_0202a4c0();                            /* extern */
extern M2C_UNK data_02060364;
extern M2C_UNK func_0202a4b0;

s32 func_02029fd0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_02029f54(arg0, arg1, &func_0202a4b0, 0);
    M2C_FIELD(&data_02060364, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0202a4c0();
    }
    return M2C_FIELD(&data_02060364, s32 *, 0x24);
}
