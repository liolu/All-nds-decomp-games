#include "m2c.h"

M2C_UNK func_02099220(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK data_020c8280;
extern M2C_UNK data_020c83c0;
extern M2C_UNK data_020c8680;

s32 func_020999ac(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    if ((arg4 < 0) || (arg4 >= 0x10)) {
        return -1;
    }
    if (*((M2C_UNK *) ((s8 *) &data_020c8280 + (arg4 * 4))) != 0) {
        return -1;
    }
    temp_r0                                             = (arg4 * 0x2C) + (s32) &data_020c83c0;
    *((M2C_UNK *) ((s8 *) &data_020c8280 + (arg4 * 4))) = temp_r0;
    func_02099220(temp_r0, arg0, arg1, arg2, arg4, arg3, (arg4 * 0xC0C) + (s32) &data_020c8680);
    return arg4;
}
