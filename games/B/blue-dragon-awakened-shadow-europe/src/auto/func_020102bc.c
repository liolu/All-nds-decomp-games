#include "m2c.h"

s32 func_02010248();     /* extern */
M2C_UNK func_02010978();                            /* extern */
extern M2C_UNK data_021039f8;
extern M2C_UNK func_02010968;

s32 func_020102bc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02010248(arg0, &func_02010968, 0);
    M2C_FIELD(&data_021039f8, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_02010978();
    }
    return M2C_FIELD(&data_021039f8, s32 *, 0x2C);
}
