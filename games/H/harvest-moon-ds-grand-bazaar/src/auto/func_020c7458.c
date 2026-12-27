#include "m2c.h"

s32 func_020c73dc(); /* extern */
M2C_UNK func_020c7a60();                            /* extern */
extern M2C_UNK data_0227a104;
extern M2C_UNK func_020c7a50;

s32 func_020c7458(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_020c73dc(arg0, arg1, &func_020c7a50, 0);
    M2C_FIELD(&data_0227a104, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_020c7a60();
    }
    return M2C_FIELD(&data_0227a104, s32 *, 0x2C);
}
