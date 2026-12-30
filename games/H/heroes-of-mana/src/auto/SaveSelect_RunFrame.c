#include "hwregs.h"
#include "m2c.h"
#include "ov114_state.h"

s32 VBlankIntrWaitInGame();
s32 SaveSelect_SleepIfLidClosed();
s32 SaveSelect_StepRandom();
s32 SaveSelect_FrameHookStub();
s32 SaveSelect_DrawMainByMode();
s32 SaveSelect_DrawSubByMode();

void SaveSelect_RunFrame(void) {
    VBlankIntrWaitInGame();
    SaveSelect_FrameHookStub();
    *(u16 *) REG_POWCNT_ADDR      = (u16) ((sSaveSelectWork.screensSwapped << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (sSaveSelectWork.screensSwapped << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (sSaveSelectWork.screensSwapped << 24);
    *(u32 *) REG_DB_BG2OFS_ADDR   = 0x01FF0000 & (sSaveSelectWork.screensSwapped << 24);
    *(u32 *) REG_DB_BG3OFS_ADDR   = 0x01FF0000 & (sSaveSelectWork.screensSwapped << 24);
    SaveSelect_StepRandom();
    SaveSelect_SleepIfLidClosed();
    SaveSelect_DrawMainByMode();
    SaveSelect_DrawSubByMode();
}
