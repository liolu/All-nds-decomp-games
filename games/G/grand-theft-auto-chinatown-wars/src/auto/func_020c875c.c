/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c80ac();
extern M2C_UNK data_0216293c;

s32 func_020c875c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5) {
    func_020c80ac(arg0, arg1, arg2, arg3, (s32) arg4, (s32) arg5);
    *(M2C_UNK *) arg0 = &data_0216293c;
    return arg0;
}
