#include "m2c.h"

s32 DisposeCallback(s32, s32, s32);

s32 SND_DestroyWaveArc(s32);

void WaveArcTableDisposeCallback(s32 data, s32 size, s32 arc, s32 fileId) {
    DisposeCallback(data, arc, fileId);
    SND_DestroyWaveArc(data);
}
