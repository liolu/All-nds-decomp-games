/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02151e54();                            /* extern */
s32 func_021524e0();     /* extern */
extern M2C_UNK data_022ef280;
extern M2C_UNK func_02151e6c;

s32 func_0215249c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_021524e0(arg0, &func_02151e6c, 0);
    M2C_FIELD(&data_022ef280, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_02151e54();
    }
    return M2C_FIELD(&data_022ef280, s32 *, 0x20);
}
