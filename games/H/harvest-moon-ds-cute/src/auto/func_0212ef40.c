#include "m2c.h"

M2C_UNK func_0212cb68(s32, M2C_UNK);                /* extern */
M2C_UNK func_0212e1e4();                            /* extern */
M2C_UNK func_0212e1f8();                            /* extern */

void func_0212ef40(s32 arg0, s32 arg1, s32 arg2) {
    func_0212e1e4();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0212cb68(arg0 + 0x3C + (arg1 * 4), 4);
    func_0212e1f8();
}
