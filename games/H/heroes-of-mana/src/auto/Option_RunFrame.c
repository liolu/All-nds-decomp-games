#include "hwregs.h"
#include "m2c.h"
#include "ov115_state.h"

s32 VBlankIntrWaitInGame();
s32 Option_SleepIfLidClosed();
s32 Option_StepRandom();
s32 Option_FrameHookStub();
s32 Option_DrawSubByPage();
s32 Option_DrawMainByPage();
extern OptionWork sOptionWork;

void Option_RunFrame(void) {
    VBlankIntrWaitInGame();
    Option_FrameHookStub();
    *(u16 *) REG_POWCNT_ADDR      = (u16) ((sOptionWork.popupOpen << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (sOptionWork.popupOpen << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (sOptionWork.popupOpen << 24);
    *(u32 *) REG_DB_BG2OFS_ADDR   = 0x01FF0000 & (sOptionWork.popupOpen << 24);
    *(u32 *) REG_DB_BG3OFS_ADDR   = 0x01FF0000 & (sOptionWork.popupOpen << 24);
    Option_StepRandom();
    Option_SleepIfLidClosed();
    Option_DrawMainByPage();
    Option_DrawSubByPage();
}
