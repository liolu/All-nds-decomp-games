#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"

s32 PM_GetLCDPower(s32);
s32 PM_SetLCDPower(s32);
s32 Wireless_DrawMainScreenByMode();
s32 Wireless_DrawSubScreenByMode();
extern St_ov121_020f6d60 sWirelessWork;

s32 Wireless_SaveFrameCallback(void) {
    s32 isLidClosed;

    *(u16 *) REG_POWCNT_ADDR      = (u16) ((sWirelessWork.popupOpen << 15) | (*(u16 *) REG_POWCNT_ADDR & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (sWirelessWork.popupOpen << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (sWirelessWork.popupOpen << 24);
    *(u32 *) REG_DB_BG2OFS_ADDR   = 0x01FF0000 & (sWirelessWork.popupOpen << 24);
    *(u32 *) REG_DB_BG3OFS_ADDR   = 0x01FF0000 & (sWirelessWork.popupOpen << 24);
    Wireless_DrawMainScreenByMode();
    Wireless_DrawSubScreenByMode();
    isLidClosed = (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xF;
    if ((isLidClosed == 0) && (PM_GetLCDPower(isLidClosed) == 0)) {
        PM_SetLCDPower(1);
    }
    return 1;
}
