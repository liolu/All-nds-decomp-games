#include "m2c.h"

s32 func_01ffa6d4();                /* extern */
M2C_UNK func_01ffa77c();                            /* extern */
M2C_UNK func_0201fd20();       /* extern */

void func_01ffa734(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0xA8);
    temp_r5 = M2C_FIELD(arg1, s32 *, 0xAC);
    func_01ffa77c();
    func_0201fd20(func_01ffa6d4(arg0, temp_r4, temp_r5), temp_r4, temp_r5, arg1);
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) + 1);
}
