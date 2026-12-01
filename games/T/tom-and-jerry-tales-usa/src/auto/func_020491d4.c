#include "m2c.h"

M2C_UNK SND_DestroyWaveArc(M2C_UNK);

M2C_UNK DisposeCallback(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK func_020526c8(s32, s32);

M2C_UNK func_02053460(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_02053494(M2C_UNK, M2C_UNK);

void func_020491d4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02053494(arg2, arg3)) {
        func_02053460(arg2, arg3, 0);
    }
    func_020526c8(arg0, arg0 + arg1);
}
