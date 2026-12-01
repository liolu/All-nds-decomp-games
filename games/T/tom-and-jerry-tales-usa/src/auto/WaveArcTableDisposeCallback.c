#include "m2c.h"

M2C_UNK func_02053240(M2C_UNK);

M2C_UNK DisposeCallback(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK SND_InvalidateWaveData(s32, s32);

M2C_UNK SND_SetWaveDataAddress(M2C_UNK, M2C_UNK, M2C_UNK);

s32 SND_GetWaveDataAddress(M2C_UNK, M2C_UNK);

void WaveArcTableDisposeCallback(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    DisposeCallback(arg0, arg2, arg3);
    func_02053240(arg0);
}
