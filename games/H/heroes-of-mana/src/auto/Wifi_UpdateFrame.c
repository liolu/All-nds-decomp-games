#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

s32 VBlankIntrWaitInGame();
s32 Wifi_SleepIfLidClosed();
s32 Wifi_StepRandom();
s32 Wifi_DrawMainScreenByMode();
s32 Wifi_DrawSubScreenByMode();
extern WifiWork sWifiWork;

void Wifi_UpdateFrame(void) {
    VBlankIntrWaitInGame();
    *(u16 *) REG_POWCNT_ADDR      = (u16) ((sWifiWork.popupOpen << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (sWifiWork.popupOpen << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (sWifiWork.popupOpen << 24);
    *(u32 *) REG_DB_BG2OFS_ADDR   = 0x01FF0000 & (sWifiWork.popupOpen << 24);
    *(u32 *) REG_DB_BG3OFS_ADDR   = 0x01FF0000 & (sWifiWork.popupOpen << 24);
    Wifi_StepRandom();
    Wifi_SleepIfLidClosed();
    Wifi_DrawMainScreenByMode();
    Wifi_DrawSubScreenByMode();
}
