/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02025ac4(); /* extern */
M2C_UNK func_02026934();                         /* extern */
M2C_UNK func_02026cc4();                         /* extern */
M2C_UNK func_020271a0();                         /* extern */
extern s32 data_0207c72c;

void func_0203700c(void *arg0) {
    s32 temp_r4;

    func_02026934(arg0 + 0x568);
    func_02026934(arg0 + 0x640);
    func_02026934(arg0 + 0x5D4);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6AC);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_02026cc4(temp_r4);
        func_020271a0(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x6AC) = 0;
    func_02025ac4(data_0207c72c, 3, 0, 0);
}
