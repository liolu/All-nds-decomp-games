#include "m2c.h"

M2C_UNK SND_DestroyWaveArc(M2C_UNK);

M2C_UNK DisposeCallback(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK func_020526c8(s32, s32);

M2C_UNK SND_SetWaveDataAddress(M2C_UNK, M2C_UNK, M2C_UNK);

s32 SND_GetWaveDataAddress(M2C_UNK, M2C_UNK);

void SingleWaveDisposeCallback(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == SND_GetWaveDataAddress(arg2, arg3)) {
        SND_SetWaveDataAddress(arg2, arg3, 0);
    }
    func_020526c8(arg0, arg0 + arg1);
}
