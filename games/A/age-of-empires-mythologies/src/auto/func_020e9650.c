/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e931c();                         /* extern */
void *func_020ed800();                              /* extern */
M2C_UNK func_020ff340();              /* extern */
extern M2C_UNK data_0214f8b8;
extern M2C_UNK data_0214f8c0;
extern M2C_UNK data_0214f8cc;
extern M2C_UNK data_0214f8d8;
extern M2C_UNK data_0214f8e4;

void func_020e9650(s8 arg0, s8 arg1, s32 arg2, s32 arg3) {
    func_020e931c(0);
    M2C_FIELD(func_020ed800(), s8 *, 0x15)   = arg0;
    M2C_FIELD(func_020ed800(), s8 *, 0x16)   = arg1;
    M2C_FIELD(func_020ed800(), s32 *, 0x464) = arg2;
    M2C_FIELD(func_020ed800(), s32 *, 0x468) = arg3;
    M2C_FIELD(func_020ed800(), s8 *, 0x17D)  = 0;
    M2C_FIELD(func_020ed800(), s8 *, 0x2D0)  = 0;
    func_020ff340(0x32, &data_0214f8b8);
    func_020ff340(0x33, &data_0214f8c0);
    func_020ff340(0x34, &data_0214f8cc);
    func_020ff340(0x35, &data_0214f8d8);
    func_020ff340(0x36, &data_0214f8e4);
}
