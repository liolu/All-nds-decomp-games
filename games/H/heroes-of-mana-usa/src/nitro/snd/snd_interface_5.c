#include "engine.h"
#include "m2c.h"

void PushCommand_impl(s32, s32, s32, s32, s32);

void SND_InvalidateSeqData(s32 start, s32 end) {
    PushCommand_impl(0x1E, start, end, 0, 0);
}

void SND_InvalidateBankData(s32 start, s32 end) {
    PushCommand_impl(0x1F, start, end, 0, 0);
}

void SND_InvalidateWaveData(s32 start, s32 end) {
    PushCommand_impl(0x20, start, end, 0, 0);
}
