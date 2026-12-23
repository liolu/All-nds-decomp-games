/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02053764();                        /* extern */
M2C_UNK func_02072ffc();          /* extern */
s32 func_02073060();                                /* extern */

void func_02073158(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0                      = func_02073060();
    M2C_FIELD(arg1, s32 *, 0x14) = func_02053764(1, temp_r0 * 4);
    M2C_FIELD(arg1, s32 *, 0x30) = temp_r0;
    func_02072ffc(arg0, M2C_FIELD(arg1, s32 *, 0x14), temp_r0, 4);
}
