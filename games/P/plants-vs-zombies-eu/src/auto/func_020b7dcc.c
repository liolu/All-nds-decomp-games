/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_0201afe0();               /* extern */
M2C_UNK func_0201b04c();           /* extern */
M2C_UNK func_0202470c();          /* extern */

void func_020b7dcc(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 temp_r3;
    s32 temp_r5;

    func_0202470c(&sp0, 1);
    temp_r5                      = arg2 - arg1;
    temp_r3                      = M2C_FIELD(arg0, s32 *, 0x10) - temp_r5;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3;
    func_0201afe0(M2C_FIELD(arg0, s32 *, 0) + temp_r3, arg1, temp_r5);
    func_0201b04c(arg1, 0, temp_r5);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + temp_r5);
}
