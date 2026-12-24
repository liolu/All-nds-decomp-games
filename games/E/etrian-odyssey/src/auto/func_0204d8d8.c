#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020f0a20;

s32 func_0204d8d8(void) {
    if (M2C_FIELD(&data_020f0a20, s32 *, 4) != 0) {
        return M2C_FIELD(&data_020f0a20, s32 *, 4);
    }
    func_02006c74();
    if (M2C_FIELD(&data_020f0a20, s32 *, 4) == 0) {
        M2C_FIELD(&data_020f0a20, s32 *, 4) = func_0204bf08(5, 3, 1);
    }
    return M2C_FIELD(&data_020f0a20, s32 *, 4);
}
