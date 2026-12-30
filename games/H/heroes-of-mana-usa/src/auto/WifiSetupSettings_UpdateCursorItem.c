/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 FX_DivS32(u16, s32);
s32 WifiSetupSettings_ShowCursor();
void *WifiSetupConnections_GetEdit();
extern u8 sSettingsItemTable;
extern u8 sSettingsCursorItem;
extern u8 sSettingsCursorRow;
extern u16 sSettingsScroll;

void WifiSetupSettings_UpdateCursorItem(void) {
    s32 item;
    void *edit;

    if ((u32) (u8) (sSettingsCursorItem + 0xF5) <= 2U) {
        WifiSetupSettings_ShowCursor();
        return;
    }
    edit = WifiSetupConnections_GetEdit();
    item = sSettingsCursorRow + FX_DivS32(sSettingsScroll, 0x1D);
    switch (item) {                              /* irregular */
        case 2:
            if (M2C_FIELD(edit, u8 *, 0xF5) != 0) {
                sSettingsCursorItem = 2;
            } else {
                sSettingsCursorItem = 3;
            }
            break;
        case 6:
            if (M2C_FIELD(edit, u8 *, 0xF6) != 0) {
                sSettingsCursorItem = 7;
            } else {
                sSettingsCursorItem = 8;
            }
            break;
        default:
            sSettingsCursorItem = *(&sSettingsItemTable + item);
            break;
    }
    WifiSetupSettings_ShowCursor();
}
