#include "m2c.h"

M2C_UNK func_020526c8(s32, s32);

M2C_UNK func_02053240(s32);

M2C_UNK DisposeCallback(s32, M2C_UNK, M2C_UNK);

M2C_UNK SND_InvalidateWaveData(s32, s32);

M2C_UNK SND_DestroyWaveArc(s32);

void func_02049184(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    DisposeCallback(arg0, arg2, arg3);
    func_020526c8(arg0, arg0 + arg1);
    func_02053240(arg0);
}
