/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSettings_MoveCursor(s32);
s32 WifiSetupSettings_SelectItem(u8);
s32 WifiSetupSettings_HandleTouch();
s32 WifiSetupSound_Play(s32);
s32 DWCi_IPTlCheckRelease(s32);
s32 DWCi_IPTlCheckRepeat(s32);
s32 DWCi_IPTlCheckTrigger(s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern u8 sSettingsCursorItem;
extern u16 sSettingsScroll;
extern s32 WifiSetupSettings_ScrollDownTask;
extern s32 WifiSetupSettings_ScrollUpTask;
extern s32 WifiSetupSettings_StartClose;

void WifiSetupSettings_HandleKeys(void) {
    if (sSettings->isScrolling != 0) {
        return;
    }
    if (sSettings->unk_45 != 0) {
        return;
    }
    if (WifiSetupSettings_HandleTouch() != 0) {
        return;
    }
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        WifiSetupSettings_SelectItem(sSettingsCursorItem);
        return;
    }
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        WifiSetupSound_Play(7);
        sSettings->cursorItem_s8 = 0xD;
        WifiSetupApp_SetStateFunc(&WifiSetupSettings_StartClose);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x200) != 0) {
        if (sSettingsScroll == 0x91) {
            if (sSettings->unk_47 != 0) {
                return;
            }
            WifiSetupSound_Play(9);
            sSettings->unk_47 = 1U;
            return;
        }
        WifiSetupSound_Play(0x13);
        sSettings->isScrolling = WifiSetupTask_Create(0, &WifiSetupSettings_ScrollDownTask, 0, 0x78);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x200) != 0) {
        sSettings->unk_47 = 0U;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x100) != 0) {
        if (sSettingsScroll == 0) {
            if (sSettings->unk_47 != 0) {
                return;
            }
            WifiSetupSound_Play(9);
            sSettings->unk_47 = 1U;
            return;
        }
        WifiSetupSound_Play(0x13);
        sSettings->isScrolling = WifiSetupTask_Create(0, &WifiSetupSettings_ScrollUpTask, 0, 0x78);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x100) != 0) {
        sSettings->unk_47 = 0U;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x40) != 0) {
        WifiSetupSettings_MoveCursor(1);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x40) != 0) {
        sSettings->unk_47 = 0U;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x80) != 0) {
        WifiSetupSettings_MoveCursor(3);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x80) != 0) {
        sSettings->unk_47 = 0U;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x20) != 0) {
        WifiSetupSettings_MoveCursor(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x10) == 0) {
        return;
    }
    WifiSetupSettings_MoveCursor(2);
}
