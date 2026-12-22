#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern s32 data_02151434;

void func_02067c50(s32 arg0, s8 arg1, s8 arg2, s32 arg3) {
    func_0206a48c();
    M2C_FIELD((data_02151434 + (arg3 * 2)), s8 *, 0x62) = arg1;
    M2C_FIELD((data_02151434 + (arg3 * 2)), s8 *, 0x63) = arg2;
}
