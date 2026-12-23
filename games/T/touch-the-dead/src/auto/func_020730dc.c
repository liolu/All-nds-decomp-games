/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02053764();                        /* extern */
M2C_UNK func_02072ffc();          /* extern */
s32 func_02073060();                                /* extern */

void func_020730dc(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0                      = func_02073060();
    M2C_FIELD(arg1, s32 *, 0xC)  = func_02053764(1, temp_r0 * 4);
    M2C_FIELD(arg1, s32 *, 0x2C) = temp_r0;
    func_02072ffc(arg0, M2C_FIELD(arg1, s32 *, 0xC), temp_r0, 4);
}
