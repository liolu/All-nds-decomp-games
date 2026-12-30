/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 sSettingsCursorItem;
extern u8 sSettingsCursorRow;
extern s16 sSettingsScroll;
extern u8 *sSettings;

u8 *WifiSetupConnections_GetEdit(void);
void WifiSetupSound_Play(s32 v);
void WifiSetupSettings_DrawRows(void);
void WifiSetupScrollBar_SetPosition(s32 v);
s32 WifiSetupTask_Create(s32 a, void *b, s32 c, s32 d);
void WifiSetupSettings_ShowCursor(void);
void WifiSetupSettings_UpdateCursorItem(void);
extern void WifiSetupSettings_ScrollDownTask(void);
extern void WifiSetupSettings_ScrollUpTask(void);

void WifiSetupSettings_MoveCursor(s32 direction) {
    s32 result;
    s32 cursorItem;
    u8 *edit;

    edit       = WifiSetupConnections_GetEdit();
    result     = 0;
    cursorItem = sSettingsCursorItem;
    if (cursorItem == 8 && edit[0xF5] == 0) {
        if (direction == 0) {
            return;
        }
        if (direction == 2) {
            return;
        }
    }
    switch (cursorItem) {
        case 0:
            if (direction == 1) {
                sSettingsCursorItem = 0xB;
            } else if (direction == 3) {
                sSettingsCursorRow += 1;
            } else {
                result = 2;
            }
            break;
        case 10:
            if (direction == 1) {
                sSettingsCursorRow -= 1;
            } else if (direction != 3) {
                result = 2;
            } else {
                sSettingsCursorItem = sSettings[0x42];
            }
            break;
        case 11:
            if (direction == 1) {
                if (sSettings[0x47] != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                sSettings[0x47] = 1;
                return;
            } else if (direction != 3) {
                result = 2;
            } else {
                sSettingsCursorItem = 0;
                sSettingsCursorRow  = 0;
                sSettingsScroll     = 0;
                WifiSetupSettings_DrawRows();
                WifiSetupScrollBar_SetPosition(0);
            }
            break;
        case 12:
        case 13:
            sSettings[0x42] = cursorItem;
            if (direction == 1) {
                sSettingsCursorItem = 0xA;
                sSettingsCursorRow  = 3;
                sSettingsScroll     = 0x91;
                WifiSetupSettings_DrawRows();
                WifiSetupScrollBar_SetPosition(0x37);
            } else if (direction == 3) {
                if (sSettings[0x47] != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                sSettings[0x47] = 1;
                return;
            } else if (cursorItem == 0xC) {
                sSettingsCursorItem = 0xD;
            } else {
                sSettingsCursorItem = 0xC;
            }
            break;
        default:
            if (direction == 1) {
                if (sSettingsCursorRow != 0) {
                    sSettingsCursorRow -= 1;
                    break;
                }
                WifiSetupSound_Play(0x13);
                *(s32 *) (sSettings + 0x38) = WifiSetupTask_Create(0, WifiSetupSettings_ScrollUpTask, 0, 0x78);
                return;
            } else if (direction == 3) {
                if (sSettingsCursorRow < 3U) {
                    sSettingsCursorRow += 1;
                    break;
                }
                WifiSetupSound_Play(0x13);
                *(s32 *) (sSettings + 0x38) = WifiSetupTask_Create(0, WifiSetupSettings_ScrollDownTask, 0, 0x78);
                return;
            } else {
                result = 2;
                if (cursorItem == 2) {
                    sSettingsCursorItem = 3;
                } else if (cursorItem == 3) {
                    sSettingsCursorItem = result;
                } else if (cursorItem == 7) {
                    sSettingsCursorItem = 8;
                } else if (cursorItem == 8) {
                    sSettingsCursorItem = 7;
                } else {
                    break;
                }
                WifiSetupSound_Play(8);
                WifiSetupSettings_ShowCursor();
            }
            break;
    }
    if (result == 2) {
        return;
    }
    WifiSetupSound_Play(8);
    if (result != 0) {
        return;
    }
    WifiSetupSettings_UpdateCursorItem();
}
