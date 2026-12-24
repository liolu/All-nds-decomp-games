/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
void func_0211f53c();
extern M2C_UNK data_0216f27c;
extern M2C_UNK data_0216f29c;
extern M2C_UNK data_0216f2a4;
s32 func_0211d8bc(void *arg0, s32 arg1, unsigned char arg2, s32 arg3, s32 arg4, s32 *arg5) {
    s32 sp4;
    s32 var_r4;
    sp4    = arg2;
    var_r4 = arg3;
    *arg5  = 0;
    if (arg0 == ((void *) 0)) {
        func_02143468((s32) (&data_0216f29c), (s32) (&data_0216f2a4), (s32) (&data_0216f27c), 0x197);
    }
    if (arg0 == ((void *) 0)) {
        return 1;
    }
    if ((*((s32(**)(void *, s32, s32, s32, s32))(((s8 *) arg0) + 0x30))) == ((void *) 0)) {
        return 1;
    }
    if ((arg4 == 0) || (var_r4 == 0)) {
        var_r4 = 0;
        arg4   = 0;
    }
    *((s32 *) (((s8 *) arg0) + 0x1C)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x1C))) + 1);
    *arg5 = (*((s32(**)(void *, s32, s32, s32, s32))(((s8 *) arg0) + 0x30)))(arg0, arg1, sp4, var_r4, arg4);
    *((s32 *) (((s8 *) arg0) + 0x1C)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x1C))) - 1);
    if (((*((s32 *) (((s8 *) arg0) + 0x14))) != 0) && ((*((s32 *) (((s8 *) arg0) + 0x1C))) == 0)) {
        func_0211f53c((s32) arg0);
        return 0;
    }
    return 1;
}
