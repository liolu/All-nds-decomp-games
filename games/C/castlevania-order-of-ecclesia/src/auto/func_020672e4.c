#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
void *func_0206a528();                       /* extern */
extern void *data_02151434;

void func_020672e4(s32 arg0, M2C_UNK arg1, s16 arg2) {
    void *temp_r0;

    func_0206a48c();
    temp_r0 = func_0206a528(arg1);
    if (M2C_FIELD(data_02151434, u16 *, 0x5C) & 2) {
        M2C_FIELD(temp_r0, s16 *, 0x14) = (s16) (0x8000 - arg2);
    } else {
        M2C_FIELD(temp_r0, s16 *, 0x14) = arg2;
    }
    M2C_FIELD(temp_r0, u16 *, 0x18) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x18) | 8);
}
