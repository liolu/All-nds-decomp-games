/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 DisposeCallback(s32, s32, s32);
s32 SND_DestroyWaveArc(s32);
s32 SND_InvalidateWaveData(s32, s32);

void WaveArcDisposeCallback(s32 data, s32 size, s32 callbackArg1, s32 callbackArg2) {
    DisposeCallback(data, callbackArg1, callbackArg2);
    SND_InvalidateWaveData(data, data + size);
    SND_DestroyWaveArc(data);
}
