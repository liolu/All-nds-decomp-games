/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
void func_0211f53c();
extern M2C_UNK data_0216f1a8;
extern M2C_UNK data_0216f29c;
extern M2C_UNK data_0216f2a4;
s32 func_0211d80c(void *arg0, void *arg1, s32 arg2, char arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 spC;
    M2C_UNK (*var_r6)(void *, void *, s32, s32, s32, s32, s32);
    spC = arg3;
    if (arg0 == ((void *) 0)) {
        func_02143468((s32) (&data_0216f29c), (s32) (&data_0216f2a4), (s32) (&data_0216f1a8), 0x160);
    }
    if (arg0 == ((void *) 0)) {
        return 1;
    }
    if (arg7 != 0) {
        var_r6 = *((M2C_UNK(**)(void *, void *, s32, s32, s32, s32, s32))(((s8 *) arg0) + 0x28));
    } else {
        var_r6 = *((M2C_UNK(**)(void *, void *, s32, s32, s32, s32, s32))(((s8 *) arg0) + 0x2C));
    }
    if (var_r6 == ((void *) 0)) {
        return 1;
    }
    if ((arg6 == 0) || (arg5 == 0)) {
        arg5 = 0;
        arg6 = 0;
    }
    *((s32 *) (((s8 *) arg0) + 0x1C)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x1C))) + 1);
    if (arg1 != ((void *) 0)) {
        *((s32 *) (((s8 *) arg1) + 0x24)) = (s32) ((*((s32 *) (((s8 *) arg1) + 0x24))) + 1);
    }
    var_r6(arg0, arg1, arg2, spC, arg4, arg5, arg6);
    *((s32 *) (((s8 *) arg0) + 0x1C)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x1C))) - 1);
    if (arg1 != ((void *) 0)) {
        *((s32 *) (((s8 *) arg1) + 0x24)) = (s32) ((*((s32 *) (((s8 *) arg1) + 0x24))) - 1);
    }
    if (((*((s32 *) (((s8 *) arg0) + 0x14))) != 0) && ((*((s32 *) (((s8 *) arg0) + 0x1C))) == 0)) {
        func_0211f53c((s32) arg0);
        return 0;
    }
    return 1;
}
