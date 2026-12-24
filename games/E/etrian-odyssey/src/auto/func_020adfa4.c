#include "m2c.h"

M2C_UNK func_02011cb0(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020e49f8;
extern s32 data_020f2df0;

s32 func_020adfa4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_lr;

    if (arg2 == 0) {
        return 1;
    }
    temp_lr = *((M2C_UNK *) ((s8 *) &data_020e49f8 + (arg2 * 4)));
    if (temp_lr == 0) {
        return 0;
    }
    data_020f2df0 = arg3;
    func_02011cb0(arg0, arg1, 2, temp_lr);
    return 1;
}
