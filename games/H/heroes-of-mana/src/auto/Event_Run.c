#include "m2c.h"

s32 GX_SetBankForBG(s32);
s32 OS_GetIrqFunction(s32);
s32 OS_SetIrqFunction(s32, s32);
s32 OS_WaitVBlankIntr();
s32 ReflectSystemConfig();
s32 Event_InitState();
s32 Event_AllocBuffers();
s32 Event_FreeBuffers();
s32 Event_LoadCommonGraphics();
s32 Event_InitRandom();
s32 Event_MainLoop();
s32 Event_ParseScript(s32);
s32 Event_ClearVideo();
s32 Event_InitVideo();

void Event_Run(s32 eventNo) {
    s32 prevVBlankHandler;

    OS_WaitVBlankIntr();
    prevVBlankHandler = OS_GetIrqFunction(1);
    ReflectSystemConfig();
    Event_ClearVideo();
    Event_InitVideo();
    if (Event_AllocBuffers() != 1) {
        return;
    }
    Event_InitState();
    Event_InitRandom();
    Event_LoadCommonGraphics();
    Event_ParseScript(eventNo);
    Event_MainLoop();
    Event_FreeBuffers();
    Event_ClearVideo();
    GX_SetBankForBG(1);
    OS_WaitVBlankIntr();
    OS_SetIrqFunction(1, prevVBlankHandler);
}
