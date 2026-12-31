#include "m2c.h"

void func_020407c8();
extern M2C_UNK data_020942b4;

s32 func_02040798(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    *(M2C_UNK *)arg0 = &data_020942b4;
    func_020407c8(arg0, arg1, arg2, arg3, arg4);
    return arg0;
}
