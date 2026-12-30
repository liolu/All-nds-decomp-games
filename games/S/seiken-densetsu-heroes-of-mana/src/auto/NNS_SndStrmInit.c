#include "m2c.h"

typedef struct SleepCallbackInfo {
    s32 *callback;
    void *arg;
    void *next;
} SleepCallbackInfo;

typedef struct NNSSndStrm {
    u8 pad_0[0x8];
    SleepCallbackInfo preSleep;
    SleepCallbackInfo postSleep;
    u8 pad_20[0x4];
    volatile s32 flags;
    u8 pad_28[0x1C];
    volatile u32 channelMask;
    volatile s32 channelCount;
} NNSSndStrm;

s32 NNS_FndInitList(s32 *, s32);
extern s32 sStrmListInitialized;
extern s32 sStrmList;
extern s32 EndSleep;
extern s32 SndStrm_BeginSleep;

void NNS_SndStrmInit(NNSSndStrm *stream) {
    if (sStrmListInitialized == 0) {
        NNS_FndInitList(&sStrmList, 0);
        sStrmListInitialized = 1;
    }
    stream->preSleep.callback  = &SndStrm_BeginSleep;
    stream->preSleep.arg       = stream;
    stream->postSleep.callback = &EndSleep;
    stream->postSleep.arg      = stream;
    stream->channelMask        = 0;
    stream->channelCount       = 0;
    stream->flags &= ~1;
    stream->flags &= ~2;
}
