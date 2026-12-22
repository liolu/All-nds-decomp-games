#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
void *func_0206a528();                       /* extern */

void func_02066374(s32 arg0, M2C_UNK arg1, s8 arg2) {
    void *temp_r0;

    func_0206a48c();
    temp_r0                         = func_0206a528(arg1);
    M2C_FIELD(temp_r0, u16 *, 0x18) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x18) | 0x40);
    M2C_FIELD(temp_r0, s8 *, 0x1B)  = arg2;
}
