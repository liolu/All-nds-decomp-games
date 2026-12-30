#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"

s32 VBlankIntrWaitInGame();
s32 Memo_SleepIfLidClosed();
s32 Memo_StepRandom();
s32 Memo_FrameHookStub();
s32 Memo_DrawMainScreen();
s32 Memo_DrawSubScreen();
extern MemoWork sMemoWork;

void Memo_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    Memo_FrameHookStub();
    *(u16 *) REG_POWCNT_ADDR      = (u16) ((sMemoWork.screensSwapped << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (sMemoWork.screensSwapped << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (sMemoWork.screensSwapped << 24);
    *(u32 *) REG_DB_BG2OFS_ADDR   = 0x01FF0000 & (sMemoWork.screensSwapped << 24);
    *(u32 *) REG_DB_BG3OFS_ADDR   = 0x01FF0000 & (sMemoWork.screensSwapped << 24);
    Memo_StepRandom();
    Memo_SleepIfLidClosed();
    Memo_DrawMainScreen();
    Memo_DrawSubScreen();
}
