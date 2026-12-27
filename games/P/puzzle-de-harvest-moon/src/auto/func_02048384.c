#include "m2c.h"

s32 func_02048308(); /* extern */
M2C_UNK func_0204898c();                            /* extern */
extern M2C_UNK data_02078a14;
extern M2C_UNK func_0204897c;

s32 func_02048384(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_02048308(arg0, arg1, &func_0204897c, 0);
    M2C_FIELD(&data_02078a14, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0204898c();
    }
    return M2C_FIELD(&data_02078a14, s32 *, 0x24);
}
