#include "m2c.h"

s32 func_02148c74(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_021492ec();                            /* extern */
extern M2C_UNK data_022cbd18;
extern M2C_UNK func_021492dc;

s32 func_02148ce4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02148c74(arg0, &func_021492dc, 0);
    M2C_FIELD(&data_022cbd18, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_021492ec();
    }
    return M2C_FIELD(&data_022cbd18, s32 *, 0x20);
}
