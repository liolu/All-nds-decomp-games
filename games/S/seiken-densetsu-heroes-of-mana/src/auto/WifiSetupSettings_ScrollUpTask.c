/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u16 sSettingsScroll;
extern u8 *sSettings;
void WifiSetupScrollBar_Disable(void);
void WifiSetupCursor_Hide(void);
s32 FX_ModS32(s32 a, s32 b);
void WifiSetupSettings_DrawRows(void);
void WifiSetupSettings_UpdateObjects(void);
void WifiSetupScrollBar_SetPosition(s32 a);
void WifiSetupScrollBar_Enable(void);
void WifiSetupSettings_UpdateCursorItem(void);
void DWCi_TSKlDelete(s32 a, void *b);

void WifiSetupSettings_ScrollUpTask(void *task) {
    s32 remainder;
    s32 t;

    WifiSetupScrollBar_Disable();
    WifiSetupCursor_Hide();
    if (sSettingsScroll > 6) {
        sSettingsScroll -= 6;
    } else {
        sSettingsScroll = 0;
    }
    remainder = FX_ModS32(sSettingsScroll, 0x1d);
    if (remainder == 0x17) {
        WifiSetupSettings_DrawRows();
        return;
    }
    if (remainder > 0x17) {
        sSettingsScroll += 0x1d - remainder;
        remainder = 0;
    }
    WifiSetupSettings_UpdateObjects();
    if (remainder != 0) {
        return;
    }
    t = sSettingsScroll * 0x37;
    WifiSetupScrollBar_SetPosition(t / 145);
    WifiSetupScrollBar_Enable();
    WifiSetupSettings_UpdateCursorItem();
    *(s32 *) (sSettings + 0x38) = 0;
    DWCi_TSKlDelete(0, task);
}
