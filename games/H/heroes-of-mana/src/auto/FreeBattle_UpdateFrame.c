#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

s32 VBlankIntrWaitInGame();
s32 FreeBattle_SleepIfLidClosed();
s32 FreeBattle_StepRandom();
s32 FreeBattle_FrameHookStub();
s32 FreeBattle_DrawMainScreenByMode();
s32 FreeBattle_DrawSubScreenByMode();

void FreeBattle_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    FreeBattle_FrameHookStub();
    *(u16 *) REG_POWCNT_ADDR      = (u16) ((sFreeBattleWork.popupOpen << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (sFreeBattleWork.popupOpen << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (sFreeBattleWork.popupOpen << 24);
    *(u32 *) REG_DB_BG2OFS_ADDR   = 0x01FF0000 & (sFreeBattleWork.popupOpen << 24);
    *(u32 *) REG_DB_BG3OFS_ADDR   = 0x01FF0000 & (sFreeBattleWork.popupOpen << 24);
    FreeBattle_StepRandom();
    FreeBattle_SleepIfLidClosed();
    FreeBattle_DrawMainScreenByMode();
    FreeBattle_DrawSubScreenByMode();
}
