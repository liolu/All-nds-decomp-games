/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002db4();            /* extern */
M2C_UNK func_02002ed8();              /* extern */
M2C_UNK func_02002ef4();  /* extern */
M2C_UNK func_0213506c(); /* extern */
extern s32 data_02158f90;
extern M2C_UNK data_0215a074;
extern M2C_UNK data_0215a07c;
extern M2C_UNK data_02172268;
extern M2C_UNK data_02172288;
extern s32 data_0217f090;

void func_0200f43c(void) {
    s32 sp4[13];
    s32 sp0[1];
    s32 temp_r0;

    func_0213506c(sp4, &data_0215a074, data_02158f90, &data_0215a07c);
    temp_r0                                                   = func_02002db4(&data_02172268, sp4);
    *((M2C_UNK *) ((s8 *) &data_02172288 + (temp_r0 * 0x14))) = 0;
    func_02002ef4(&data_02172268, temp_r0, sp0, 4);
    func_02002ef4(&data_02172268, temp_r0, &data_0217f090, 0xC * (*(s32 *) sp0));
    func_02002ed8(&data_02172268, temp_r0);
}
