#include "hwregs.h"
#include "m2c.h"
#include "ov113_state.h"

s32 VBlankIntrWaitInGame();
s32 Title_SleepIfLidClosed();
s32 Title_StepRandom();
s32 Title_FrameHookStub();
s32 Title_UpdateSubScreenByMode();
s32 Title_DrawMenuByMode();

void Title_RunFrame(void) {
    VBlankIntrWaitInGame();
    Title_FrameHookStub();
    *(u16 *) REG_POWCNT_ADDR      = (u16) ((sTitleWork.screensSwapped << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (sTitleWork.screensSwapped << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (sTitleWork.screensSwapped << 24);
    *(u32 *) REG_DB_BG2OFS_ADDR   = 0x01FF0000 & (sTitleWork.screensSwapped << 24);
    *(u32 *) REG_DB_BG3OFS_ADDR   = 0x01FF0000 & (sTitleWork.screensSwapped << 24);
    Title_StepRandom();
    Title_SleepIfLidClosed();
    Title_UpdateSubScreenByMode();
    Title_DrawMenuByMode();
}
