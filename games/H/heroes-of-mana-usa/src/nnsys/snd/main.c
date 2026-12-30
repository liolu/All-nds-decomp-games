#include "m2c.h"

s32 NNSi_SndCaptureBeginSleep();

s32 SND_StopTimer(s32, s32, s32, s32);

s32 SND_FlushCommand(s32);

s32 SND_WaitForCommandProc(s32);

s32 SND_GetCurrentCommandTag();

void BeginSleep(void) {
    s32 commandTag;

    NNSi_SndCaptureBeginSleep();
    SND_StopTimer(0, 0, 0, 0);
    commandTag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(commandTag);
}
