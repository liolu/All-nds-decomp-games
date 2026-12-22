#include "m2c.h"

M2C_UNK func_0209561c();       /* extern */
extern M2C_UNK data_021dd664;

void func_020a56b8(s32 arg0) {
    s32 temp_r4;

    if (M2C_FIELD(&data_021dd664, s32 *, 4) == 0) {
        return;
    }
    temp_r4 = arg0 - 1;
    func_0209561c(M2C_FIELD(&data_021dd664, s32 *, 4) + (temp_r4 << 5), 0, 0x1E);
    M2C_FIELD((M2C_FIELD(&data_021dd664, s32 *, 4) + (temp_r4 * 4)), s32 *, 0x1E0) = 0;
}
