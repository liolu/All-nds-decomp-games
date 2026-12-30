#include "hwregs.h"
#include "m2c.h"
#include "ov116_state.h"
void VBlankIntrWaitInGame(void);
void Result_FrameHookStub(void);
void Result_StepRandom(void);
void Result_SleepIfLidClosed(void);
void Result_DrawActivePage(void);
void Result_UpdateActivePage(void);
extern ResultWork sResultWork;
void Result_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    Result_FrameHookStub();
    *(u16 *) REG_POWCNT_ADDR = (sResultWork.screensSwapped << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000);
    Result_StepRandom();
    Result_SleepIfLidClosed();
    Result_DrawActivePage();
    Result_UpdateActivePage();
}
