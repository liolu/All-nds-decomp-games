#include "m2c.h"

M2C_UNK func_02065a00(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020c4328;

u16 func_0206299c(void *arg0) {
    M2C_UNK var_r2;
    s32 temp_r4;

    temp_r4 = func_02099bf8(arg0, 0xE97EBFA5);
    if (func_02099bf8(arg0, 0x81502345) != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_02065a00(&data_020c4328, temp_r4, var_r2);
    return M2C_FIELD(arg0, u16 *, 4);
}
