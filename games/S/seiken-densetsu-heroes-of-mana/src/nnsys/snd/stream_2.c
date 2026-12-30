#include "m2c.h"

typedef struct NNSSndStrm {
    u8 pad_0[0x8];
    u8 preSleep[0xC];
    u8 postSleep[0x10];
    s32 flags;
    u8 pad_28[0x18];
    s32 alarmNo;
    u32 channelMask;
    s32 channelCount;
} NNSSndStrm;

s32 SND_StartTimer(s32, s32, s32, s32);

s32 PM_PrependPreSleepCallback(void *);

s32 PM_AppendPostSleepCallback(void *);
s32 NNS_SndUnlockChannel();

s32 NNS_SndStrmStart(NNSSndStrm *stream) {
    s32 flags;
    s32 isActive;

    SND_StartTimer(stream->channelMask, 0, 1 << stream->alarmNo, 0);
    isActive = GET_SBITS(stream->flags, 1, 1);
    if (isActive != 0) {
        return isActive;
    }
    PM_PrependPreSleepCallback(stream->preSleep);
    PM_AppendPostSleepCallback(stream->postSleep);
    flags         = stream->flags | 2;
    stream->flags = flags;
    return flags;
}

void NNS_SndStrmFreeChannel(NNSSndStrm *stream) {
    if (stream->channelMask == 0) {
        return;
    }
    NNS_SndUnlockChannel();
    stream->channelMask  = 0;
    stream->channelCount = 0;
}
