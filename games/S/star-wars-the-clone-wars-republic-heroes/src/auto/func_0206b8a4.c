/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020520dc();                    /* extern */
M2C_UNK func_02056300();                   /* extern */
M2C_UNK func_02065cf4();                   /* extern */
extern M2C_UNK data_020b9398;
extern M2C_UNK data_020b93a4;

void func_0206b8a4(s32 arg0, s32 arg1) {
    func_02056300(&data_020b93a4);
    func_020520dc(arg0 + 4, arg1);
    func_02065cf4(&data_020b9398);
}
