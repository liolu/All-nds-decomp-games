#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

s32 VBlankIntrWaitInGame();
s32 Event_StreamScrollingBg(s32, s32, s32);
s32 Event_SleepIfLidClosed();
s32 Event_StepRandom();
s32 Event_UploadPalettes();
s32 Event_FrameHookStub();
s32 Event_DrawMainSprites();
s32 Event_DrawSubSprites();
s32 Event_UpdateMessageBox(s32);
s32 Event_UpdateScriptObjects();
s32 Event_UpdateAllPaletteFades();
s32 Event_UpdateShakes();
u32 Event_UpdateBgScrolls();
extern EventBgShakeState sEventBgShakes;
extern EventBgScroll sEventBgScrolls[];

u32 Event_UpdateFrame(void) {
    s32 stepCount;
    s32 step;
    u32 scrollResult;
    u32 skipFlag;

    VBlankIntrWaitInGame();
    Event_UploadPalettes();
    Event_FrameHookStub();
    if ((u16) (((*(u16 *) REG_KEYINPUT_ADDR | *(u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF) & 2) {
        stepCount = 2;
    } else {
        stepCount = 1;
    }
    skipFlag = sEventWork.unk_34_18;
    if (skipFlag != 0) {
        stepCount = 1;
    }
    step = 0;
    if (stepCount <= step) {
        return skipFlag;
    }
    do {
        Event_StreamScrollingBg(0, sEventBgScrolls[0].outx + sEventBgShakes.unk_14,
                                sEventBgScrolls[0].outy + sEventBgShakes.unk_18);
        Event_StreamScrollingBg(1, sEventBgScrolls[1].outx + sEventBgShakes.unk_30,
                                sEventBgScrolls[1].outy + sEventBgShakes.unk_34);
        Event_StepRandom();
        Event_SleepIfLidClosed();
        Event_DrawMainSprites();
        Event_DrawSubSprites();
        Event_UpdateScriptObjects();
        Event_UpdateMessageBox(0);
        Event_UpdateMessageBox(1);
        Event_UpdateAllPaletteFades();
        Event_UpdateShakes();
        scrollResult = Event_UpdateBgScrolls();
        step += 1;
    } while (step < stepCount);
    return scrollResult;
}
