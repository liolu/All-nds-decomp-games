/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u16 data_ov123_020e4670;
extern u8 *data_ov123_020e4674;
void WifiSetupScrollBar_Disable(void);
void WifiSetupCursor_Hide(void);
s32 FX_ModS32(s32 a, s32 b);
void WifiSetupSettings_DrawRows(void);
void WifiSetupSettings_UpdateObjects(void);
void WifiSetupScrollBar_SetPosition(s32 a);
void WifiSetupScrollBar_Enable(void);
void WifiSetupSettings_UpdateCursorItem(void);
void DWCi_TSKlDelete(s32 a, void *b);

void WifiSetupSettings_ScrollUpTask(void *arg0) {
    s32 r5;
    s32 t;

    WifiSetupScrollBar_Disable();
    WifiSetupCursor_Hide();
    if (data_ov123_020e4670 > 6) {
        data_ov123_020e4670 -= 6;
    } else {
        data_ov123_020e4670 = 0;
    }
    r5 = FX_ModS32(data_ov123_020e4670, 0x1d);
    if (r5 == 0x17) {
        WifiSetupSettings_DrawRows();
        return;
    }
    if (r5 > 0x17) {
        data_ov123_020e4670 = data_ov123_020e4670 + (0x1d - r5);
        r5                  = 0;
    }
    WifiSetupSettings_UpdateObjects();
    if (r5 != 0) {
        return;
    }
    t = (s32) (data_ov123_020e4670 * 0x37);
    WifiSetupScrollBar_SetPosition(t / 145);
    WifiSetupScrollBar_Enable();
    WifiSetupSettings_UpdateCursorItem();
    *(s32 *) (data_ov123_020e4674 + 0x38) = 0;
    DWCi_TSKlDelete(0, arg0);
}
