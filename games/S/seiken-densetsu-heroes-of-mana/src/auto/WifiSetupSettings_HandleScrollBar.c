/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern u16 sSettingsScroll;
extern u8 WifiSetupSettings_ScrollUpTask[];
extern u8 WifiSetupSettings_ScrollDownTask[];
s32 WifiSetupScrollBar_GetEvent(void);
void WifiSetupCursor_Hide(void);
s32 WifiSetupScrollBar_GetValue(void);
void WifiSetupSettings_DrawRows(void);
void WifiSetupSound_Play(s32);
s32 FX_ModS32(s32, s32);
void WifiSetupSettings_UpdateCursorItem(void);
s32 WifiSetupTask_Create(s32, void *, s32, s32);

void WifiSetupSettings_HandleScrollBar(void) {
    s32 r;
    if (sSettings->isScrolling != 0) {
        return;
    }
    if (sSettings->unk_41 != 0) {
        sSettings->unk_41--;
    }
    switch (WifiSetupScrollBar_GetEvent()) {
        case 1:
            sSettings->unk_45 = 1;
            return;
        case 2:
            if (sSettings->unk_41 != 0) {
                return;
            }
            WifiSetupCursor_Hide();
            sSettingsScroll = (WifiSetupScrollBar_GetValue() * 0x91) / 55;
            WifiSetupSettings_DrawRows();
            sSettings->unk_41 = 4;
            return;
        case 3:
            sSettings->unk_45 = 0;
            sSettingsScroll   = (WifiSetupScrollBar_GetValue() * 0x91) / 55;
            WifiSetupSound_Play(0x13);
            WifiSetupSettings_DrawRows();
            r = FX_ModS32(sSettingsScroll, 0x1d);
            if (r == 0) {
                WifiSetupSettings_UpdateCursorItem();
                return;
            }
            if (r < 0x10) {
                sSettings->isScrolling = WifiSetupTask_Create(0, WifiSetupSettings_ScrollUpTask, 0, 0x78);
            } else {
                sSettings->isScrolling = WifiSetupTask_Create(0, WifiSetupSettings_ScrollDownTask, 0, 0x78);
            }
            return;
        case 4:
            if (sSettingsScroll == 0) {
                if (sSettings->unk_46 != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                sSettings->unk_46 = 1;
                return;
            }
            WifiSetupSound_Play(0x13);
            sSettings->isScrolling = WifiSetupTask_Create(0, WifiSetupSettings_ScrollUpTask, 0, 0x78);
            return;
        case 6:
            if (sSettingsScroll == 0x91) {
                if (sSettings->unk_46 != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                sSettings->unk_46 = 1;
                return;
            }
            WifiSetupSound_Play(0x13);
            sSettings->isScrolling = WifiSetupTask_Create(0, WifiSetupSettings_ScrollDownTask, 0, 0x78);
            return;
        case 5:
        case 7:
            sSettings->unk_46 = 0;
            break;
    }
}
