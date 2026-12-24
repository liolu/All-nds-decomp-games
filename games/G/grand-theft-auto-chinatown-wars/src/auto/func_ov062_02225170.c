/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_020abb00();
void func_020ab69c();
void func_020ada7c();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;

void func_ov062_02225170(s32 arg0) {
    s8 *here_0;
    s32 sp0[1];

    func_020af454(arg0);
    here_0  = (s8 *) sp0;
    *here_0 = 0;
    if (func_020abb00((s32) here_0, 0x48) != 0) {
        func_020ab69c((s32) &data_021ebfe3);
    }
    func_020ada7c((s32) &data_021ec67c, 1, 1);
}
