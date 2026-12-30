#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"

s32 VBlankIntrWaitInGame();
s32 Wireless_SleepIfLidClosed();
s32 Wireless_StepRandom();
s32 Wireless_CheckSoftResetKeys();
s32 Wireless_DrawMainScreenByMode();
s32 Wireless_DrawSubScreenByMode();
extern St_ov121_020f6d60 sWirelessWork;

void Wireless_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    Wireless_CheckSoftResetKeys();
    *(u16 *) REG_POWCNT_ADDR      = (u16) ((sWirelessWork.popupOpen << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (sWirelessWork.popupOpen << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (sWirelessWork.popupOpen << 24);
    *(u32 *) REG_DB_BG2OFS_ADDR   = 0x01FF0000 & (sWirelessWork.popupOpen << 24);
    *(u32 *) REG_DB_BG3OFS_ADDR   = 0x01FF0000 & (sWirelessWork.popupOpen << 24);
    Wireless_StepRandom();
    Wireless_SleepIfLidClosed();
    Wireless_DrawMainScreenByMode();
    Wireless_DrawSubScreenByMode();
}
