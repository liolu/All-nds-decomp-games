#include "m2c.h"

M2C_UNK func_0201cdf8();       /* extern */
extern M2C_UNK data_020f2524;

void func_0202cfcc(s32 arg0) {
    M2C_FIELD(&data_020f2524, s32 *, 4) = arg0;
    func_0201cdf8(arg0, 0, 0x21C);
}
