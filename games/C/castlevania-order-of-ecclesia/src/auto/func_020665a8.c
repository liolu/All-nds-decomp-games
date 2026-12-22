#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern M2C_UNK data_02151230;
extern M2C_UNK data_02151234;

void func_020665a8(s32 arg0, s32 arg1, void *arg2) {
    func_0206a48c();
    M2C_FIELD(arg2, s32 *, 0) = (s32) * ((M2C_UNK *) ((s8 *) &data_02151230 + (arg1 * 8)));
    M2C_FIELD(arg2, s32 *, 4) = (s32) * ((M2C_UNK *) ((s8 *) &data_02151234 + (arg1 * 8)));
}
