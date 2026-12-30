#include "m2c.h"

s32 func_020c9768(); /* extern */
M2C_UNK func_020c9dec();                            /* extern */
extern M2C_UNK data_021fc118;
extern M2C_UNK func_020c9ddc;

s32 func_020c97e4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_020c9768(arg0, arg1, &func_020c9ddc, 0);
    M2C_FIELD(&data_021fc118, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_020c9dec();
    }
    return M2C_FIELD(&data_021fc118, s32 *, 0x2C);
}
