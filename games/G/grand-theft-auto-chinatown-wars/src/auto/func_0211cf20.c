/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211ce24();
s32 func_0213506c();
void func_0211ce64();
extern M2C_UNK data_0216f04c;

void func_0211cf20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4[16];

    func_0213506c((s32) sp4, (s32) &data_0216f04c, arg1, func_0211ce24(arg0, arg4));
    func_0211ce64(arg0, (s32) sp4, arg2, arg3, /* extra? */ arg4);
}
