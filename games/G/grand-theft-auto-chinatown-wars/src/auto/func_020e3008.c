/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02021710();                           /* extern */
M2C_UNK func_02021a3c();                    /* extern */

void func_020e3008(s32 arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                         = func_02021710();
    M2C_FIELD(temp_r0, u8 *, 0x28B) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x28B) - 1);
    func_02021a3c(arg0, arg1);
    temp_r0_2                         = func_02021710(arg0);
    M2C_FIELD(temp_r0_2, u8 *, 0x28B) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0x28B) + 1);
}
