#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

u32 PM_GoSleepMode(s32, s32, s32);
u32 panelOpenRoutine(u32);
extern WifiWork sWifiWork;

u32 Wifi_SleepIfLidClosed(void) {
    s32 isLidClosed;
    u32 flag;
    u32 canSleep;

    canSleep = sWifiWork.unk_DE0_7;
    if (canSleep != 0) {
        return canSleep;
    }
    isLidClosed = (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xF;
    if (isLidClosed != 1) {
        return (u32) isLidClosed;
    }
    flag = sWifiWork.unk_DE0_10;
    if (flag == 0) {
        return panelOpenRoutine(flag);
    }
    return PM_GoSleepMode(0xC, 0, 0);
}
