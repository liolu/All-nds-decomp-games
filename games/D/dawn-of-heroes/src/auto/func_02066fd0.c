/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02066c9c();                         /* extern */
void *func_0206b1d4();                              /* extern */
M2C_UNK func_0207cbc0();              /* extern */
extern M2C_UNK data_020a476c;
extern M2C_UNK data_020a4774;
extern M2C_UNK data_020a4780;
extern M2C_UNK data_020a478c;
extern M2C_UNK data_020a4798;

void func_02066fd0(s8 arg0, s8 arg1, s32 arg2, s32 arg3) {
    func_02066c9c(0);
    M2C_FIELD(func_0206b1d4(), s8 *, 0x15)   = arg0;
    M2C_FIELD(func_0206b1d4(), s8 *, 0x16)   = arg1;
    M2C_FIELD(func_0206b1d4(), s32 *, 0x464) = arg2;
    M2C_FIELD(func_0206b1d4(), s32 *, 0x468) = arg3;
    M2C_FIELD(func_0206b1d4(), s8 *, 0x17D)  = 0;
    M2C_FIELD(func_0206b1d4(), s8 *, 0x2D0)  = 0;
    func_0207cbc0(0x32, &data_020a476c);
    func_0207cbc0(0x33, &data_020a4774);
    func_0207cbc0(0x34, &data_020a4780);
    func_0207cbc0(0x35, &data_020a478c);
    func_0207cbc0(0x36, &data_020a4798);
}
