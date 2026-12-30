/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 SND_GetWaveDataAddress(s32, s32);
s32 SND_InvalidateWaveData(s32, s32);
s32 SND_SetWaveDataAddress(s32, s32, s32);

void SingleWaveDisposeCallback(s32 data, s32 size, s32 waveArcData, s32 waveIndex) {
    if (data == SND_GetWaveDataAddress(waveArcData, waveIndex)) {
        SND_SetWaveDataAddress(waveArcData, waveIndex, 0);
    }
    SND_InvalidateWaveData(data, data + size);
}
