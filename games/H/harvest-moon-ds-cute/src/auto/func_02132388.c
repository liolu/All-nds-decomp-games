#include "m2c.h"

s32 func_02132318(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02132990();                            /* extern */
extern M2C_UNK data_022d2898;
extern M2C_UNK func_02132980;

s32 func_02132388(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02132318(arg0, &func_02132980, 0);
    M2C_FIELD(&data_022d2898, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_02132990();
    }
    return M2C_FIELD(&data_022d2898, s32 *, 0x20);
}
