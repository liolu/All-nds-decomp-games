/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_GetScreenArgs(s32, s32 *);
s32 WifiSetupConnections_GetEdit();
extern s8 sSettingsCursorItem;
extern s8 sSettingsCursorRow;
extern s16 sSettingsScroll;

void WifiSetupSettings_ResetPosition(void) {
    s32 fromMenu;

    WifiSetupConnections_GetEdit();
    WifiSetupApp_GetScreenArgs(0, &fromMenu);
    if (fromMenu != 0) {
        return;
    }
    sSettingsScroll     = 0;
    sSettingsCursorItem = 0;
    sSettingsCursorRow  = 0;
}
