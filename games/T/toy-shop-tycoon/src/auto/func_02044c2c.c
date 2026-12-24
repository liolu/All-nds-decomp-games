/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025cb8();
void func_02025d44();
M2C_UNK func_02011740();   /* extern */
M2C_UNK func_020259f0();                         /* extern */
extern s32 data_0207c72c;
extern M2C_UNK data_0207f548;
extern M2C_UNK data_0207f558;

void func_02044c2c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4[8];

    func_02011740(sp4, &data_0207f548, M2C_FIELD(arg0, s32 *, 0x7C) + 1);
    func_020259f0(data_0207c72c);
    func_02025cb8(data_0207c72c, 3, sp4, 1, 1);
    func_02011740(sp4, &data_0207f558, M2C_FIELD(arg0, s32 *, 0x7C) + 1);
    func_02025d44(data_0207c72c, 7, sp4, 1);
}
