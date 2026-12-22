#include "m2c.h"

s32 func_0209b248();              /* extern */
M2C_UNK func_0209b550();                            /* extern */
extern M2C_UNK data_021d66ac;
extern M2C_UNK func_0209b540;

s32 func_0209b2a4(void) {
    s32 temp_r0;

    temp_r0                                = func_0209b248(&func_0209b540, 0);
    M2C_FIELD(&data_021d66ac, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_0209b550();
    }
    return M2C_FIELD(&data_021d66ac, s32 *, 0x10);
}
