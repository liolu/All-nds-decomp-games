#include "m2c.h"

M2C_UNK func_02018fac();                /* extern */
extern M2C_UNK data_020ce100;

void func_0200f258(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02018fac(arg0, 0);
    M2C_FIELD(&data_020ce100, s32 *, 8) = (s32) (M2C_FIELD(&data_020ce100, s32 *, 8) & ~arg0);
}
