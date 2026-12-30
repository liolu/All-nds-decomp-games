#include "m2c.h"

M2C_UNK func_020c9730();                /* extern */
M2C_UNK func_020c9784();                /* extern */
extern M2C_UNK data_020ebfbc;
extern M2C_UNK data_020ebfc4;

void func_0200b3e8(s32 arg0) {
    if (M2C_FIELD(&data_020ebfbc, s32 *, 4) != -1) {
        func_020c9730(0, *((M2C_UNK *) ((s8 *) &data_020ebfc4 + (M2C_FIELD(&data_020ebfbc, s32 *, 4) * 4))));
        M2C_FIELD(&data_020ebfbc, s32 *, 4) = -1;
    }
    func_020c9784(0, *((M2C_UNK *) ((s8 *) &data_020ebfc4 + (arg0 * 4))));
    M2C_FIELD(&data_020ebfbc, s32 *, 4) = arg0;
}
