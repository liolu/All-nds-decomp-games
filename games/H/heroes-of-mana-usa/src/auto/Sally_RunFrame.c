#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"
extern SallyWork sSallyWork;
extern s32 sSallyRandom[2];
void VBlankIntrWaitInGame(void);
void Sally_FrameHookStub(void);
void Sally_StepRandom(void);
void Sally_SleepIfLidClosed(void);
void Sally_RedrawMainScreen(void);
void Sally_DrawUnitStatusScreen(void);
s32 CallTrsForLoop(void);
void Sally_RunFrame(void) {
    VBlankIntrWaitInGame();
    Sally_FrameHookStub();
    *(volatile u16 *) REG_POWCNT_ADDR    = (sSallyWork.screensSwapped << 15) | (*(volatile u16 *) REG_POWCNT_ADDR & ~0x8000);
    *(volatile u32 *) REG_BG2OFS_ADDR    = (sSallyWork.screensSwapped << 24) & 0x1ff0000;
    *(volatile u32 *) REG_BG3OFS_ADDR    = (sSallyWork.screensSwapped << 24) & 0x1ff0000;
    *(volatile u32 *) REG_DB_BG2OFS_ADDR = (sSallyWork.screensSwapped << 24) & 0x1ff0000;
    *(volatile u32 *) REG_DB_BG3OFS_ADDR = (sSallyWork.screensSwapped << 24) & 0x1ff0000;
    Sally_StepRandom();
    Sally_SleepIfLidClosed();
    Sally_RedrawMainScreen();
    Sally_DrawUnitStatusScreen();
    if (sSallyWork.linkActive != 0) {
        if (sSallyRandom[1] != 0) {
            sSallyRandom[0] = 1;
        }
        if (gBattle->linkError != 0) {
            sSallyRandom[0] = 1;
        }
        if (CallTrsForLoop() == 0) {
            sSallyRandom[0] = 1;
        }
    }
}
