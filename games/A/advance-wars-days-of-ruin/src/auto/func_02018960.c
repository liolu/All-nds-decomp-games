#include "m2c.h"

M2C_UNK func_02007f8c();       /* extern */
extern M2C_UNK data_02136c84;

void func_02018960(s32 arg0) {
    s32 temp_r4;

    if (M2C_FIELD(&data_02136c84, s32 *, 4) == 0) {
        return;
    }
    temp_r4 = arg0 - 1;
    func_02007f8c(M2C_FIELD(&data_02136c84, s32 *, 4) + (temp_r4 << 5), 0, 0x1E);
    M2C_FIELD((M2C_FIELD(&data_02136c84, s32 *, 4) + (temp_r4 * 4)), s32 *, 0x1E0) = 0;
}
