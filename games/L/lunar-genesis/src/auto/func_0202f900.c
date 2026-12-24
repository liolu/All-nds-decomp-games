#include "m2c.h"

M2C_UNK func_0207f7bc(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK data_020ad0e8;

void func_0202f900(s32 arg0, s32 arg1, s16 arg2) {
    s32 var_r1;

    M2C_FIELD((arg0 + ((arg1 >> 2) * 2)), s16 *, 0x28) = arg2;
    if (arg1 < 4) {
        var_r1 = 0x05000000;
    } else {
        var_r1 = 0x05000400;
    }
    func_0207f7bc(M2C_FIELD(&data_020ad0e8, s32 *, 8) + 0x10, var_r1 + (arg2 << 5), 0x20);
}
