#include "m2c.h"

typedef struct NNSSndStrm {
    u8 pad_0[0x24];
    s32 flags;
    u8 pad_28[0x18];
    s32 alarmNo;
    u32 channelMask;
} NNSSndStrm;

s32 SND_StopTimer(s32, s32, s32, s32);
s32 SND_FlushCommand(s32);
s32 SND_WaitForCommandProc(s32);
s32 SND_GetCurrentCommandTag();

void SndStrm_BeginSleep(NNSSndStrm *stream) {
    s32 commandTag;

    if (GET_SBITS(stream->flags, 1, 1) == 0) {
        return;
    }
    SND_StopTimer(stream->channelMask, 0, 1 << stream->alarmNo, 0);
    commandTag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(commandTag);
}
