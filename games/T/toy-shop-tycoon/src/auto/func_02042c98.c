/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02024fb4();                         /* extern */
M2C_UNK func_02025b58();                         /* extern */
M2C_UNK func_020271a0();                         /* extern */
M2C_UNK func_0205b658();                         /* extern */
extern s32 data_0207c72c;
extern s32 data_02085068;
extern s32 data_020857a8;

void func_02042c98(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x198);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_0205b658(temp_r4);
        func_020271a0(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    temp_r4_2                     = M2C_FIELD(arg0, s32 *, 0x19C);
    if ((temp_r4_2 != 0) && (temp_r4_2 != 0)) {
        func_0205b658(temp_r4_2);
        func_020271a0(temp_r4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    func_02024fb4(data_020857a8);
    func_02024fb4(data_02085068);
    func_02025b58(data_0207c72c);
}
