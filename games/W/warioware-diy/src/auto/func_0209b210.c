#include "m2c.h"

s32 func_0209b0e4();     /* extern */
M2C_UNK func_0209b550();                            /* extern */
extern M2C_UNK data_021d66ac;
extern M2C_UNK func_0209b540;

s32 func_0209b210(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0209b0e4(arg0, &func_0209b540, 0);
    M2C_FIELD(&data_021d66ac, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_0209b550();
    }
    return M2C_FIELD(&data_021d66ac, s32 *, 0x10);
}
