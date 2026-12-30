#include "m2c.h"

typedef struct NNSSndStrm {
    u8 pad_0[0x24];
    s32 flags;
    u8 pad_28[0x10];
    s32 pendingCount;
    u8 pad_3C[0x4];
    s32 alarmNo;
    u32 channelMask;
} NNSSndStrm;

s32 StrmCallback(void *, s32);

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 SND_StartTimer(s32, s32, s32, s32);

s32 EndSleep(NNSSndStrm *stream) {
    s32 isActive;
    s32 irqState;

    isActive = GET_SBITS(stream->flags, 1, 1);
    if (isActive == 0) {
        return isActive;
    }
    while (stream->pendingCount != 0) {
        irqState = OS_DisableInterrupts();
        StrmCallback(stream, 1);
        OS_RestoreInterrupts(irqState);
    }
    return SND_StartTimer(stream->channelMask, 0, 1 << stream->alarmNo, 0);
}
