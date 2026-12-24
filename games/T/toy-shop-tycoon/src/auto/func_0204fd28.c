/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02026934();                      /* extern */
M2C_UNK func_02026cc4();                         /* extern */
M2C_UNK func_020271a0();                         /* extern */

void func_0204fd28(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xD4C);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_02026cc4(temp_r4);
        func_020271a0(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0xD4C) = 0;
    temp_r4_2                     = M2C_FIELD(arg0, s32 *, 0xD50);
    if ((temp_r4_2 != 0) && (temp_r4_2 != 0)) {
        func_02026cc4(temp_r4_2);
        func_020271a0(temp_r4_2);
    }
    M2C_FIELD(arg0, s32 *, 0xD50) = 0;
    func_02026934(arg0 + 0xBF0);
    func_02026934(arg0 + 0xC5C);
    func_02026934(arg0 + 0xCC8);
}
