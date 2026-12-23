/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200b1d4();                              /* extern */
s32 func_0200b834();                                /* extern */
M2C_UNK func_0200badc();                    /* extern */
s32 func_020397b4();                                /* extern */
M2C_UNK func_02039a1c();               /* extern */

void func_02010d68(void *arg0, s8 arg1) {
    s32 temp_r4;

    M2C_FIELD(arg0, s8 *, 0x1BD) = arg1;
    func_0200badc(0x3E99999A, func_0200b1d4(arg1));
    temp_r4 = func_0200b834();
    func_02039a1c(func_020397b4(), 4, temp_r4);
    func_02039a1c(func_020397b4(), 0, 0x40);
    func_02039a1c(func_020397b4(), 1, 0x40);
}
