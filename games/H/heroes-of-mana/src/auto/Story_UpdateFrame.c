#include "m2c.h"

s32 VBlankIntrWaitInGame();
s32 Story_SleepIfLidClosed();
s32 Story_StepRandom();
s32 Story_FrameHookStub();
s32 Story_DrawFrame();

void Story_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    Story_FrameHookStub();
    Story_StepRandom();
    Story_SleepIfLidClosed();
    Story_DrawFrame();
}
