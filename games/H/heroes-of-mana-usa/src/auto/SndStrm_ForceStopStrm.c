/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct NNSSndStrm {
    u8 pad_0[0x8];
    u8 preSleep[0xC];
    u8 postSleep[0x10];
    s32 flags;
    u8 pad_28[0x18];
    s32 alarmNo;
    u32 channelMask;
} NNSSndStrm;

s32 SND_FlushCommand(s32);
s32 SND_GetCurrentCommandTag();
s32 SND_StopTimer(s32, s32, s32, s32);
s32 SND_WaitForCommandProc(s32);
s32 ShutdownStrm(void *);
s32 PM_DeletePreSleepCallback(void *);
s32 PM_DeletePostSleepCallback(void *);

void SndStrm_ForceStopStrm(NNSSndStrm *stream) {
    s32 commandTag;

    if (GET_SBITS(stream->flags, 1, 1) != 0) {
        SND_StopTimer(stream->channelMask, 0, 1 << stream->alarmNo, 0);
        PM_DeletePreSleepCallback(stream->preSleep);
        PM_DeletePostSleepCallback(stream->postSleep);
        stream->flags &= ~2;
        commandTag = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(commandTag);
    }
    ShutdownStrm(stream);
}
