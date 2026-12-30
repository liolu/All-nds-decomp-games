/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u16 data_ov123_020e4670;
extern u8 *data_ov123_020e4674;
extern void WifiSetupScrollBar_Disable(void);
extern void WifiSetupCursor_Hide(void);
extern s32 FX_ModS32(s32, s32);
extern void WifiSetupSettings_UpdateObjects(void);
extern void WifiSetupSettings_DrawRows(void);
extern void WifiSetupScrollBar_SetPosition(s32);
extern void WifiSetupScrollBar_Enable(void);
extern void WifiSetupSettings_UpdateCursorItem(void);
extern void DWCi_TSKlDelete(s32, void *);

void WifiSetupSettings_ScrollDownTask(void *arg) {
    s32 r;

    WifiSetupScrollBar_Disable();
    WifiSetupCursor_Hide();
    data_ov123_020e4670 += 6;
    r = FX_ModS32(data_ov123_020e4670, 0x1d);
    if (r >= 6) {
        WifiSetupSettings_UpdateObjects();
        return;
    }
    data_ov123_020e4670 -= r;
    WifiSetupSettings_DrawRows();
    WifiSetupScrollBar_SetPosition((s32) data_ov123_020e4670 * 55 / 145);
    WifiSetupScrollBar_Enable();
    WifiSetupSettings_UpdateCursorItem();
    *(s32 *) (data_ov123_020e4674 + 0x38) = 0;
    DWCi_TSKlDelete(0, arg);
}
