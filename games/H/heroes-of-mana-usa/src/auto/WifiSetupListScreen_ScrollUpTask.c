/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK FX_DivS32(s32, u16);                    /* extern */
s32 FX_ModS32(u16, M2C_UNK);                    /* extern */
M2C_UNK WifiSetupCursor_Hide();                      /* extern */
M2C_UNK WifiSetupListScreen_ShowCursor();                      /* extern */
M2C_UNK WifiSetupListScreen_PositionRows();                      /* extern */
M2C_UNK WifiSetupListScreen_DrawRows();                      /* extern */
M2C_UNK WifiSetupScrollBar_Disable();                      /* extern */
M2C_UNK WifiSetupScrollBar_Enable();                      /* extern */
M2C_UNK WifiSetupScrollBar_SetPosition();                      /* extern */
M2C_UNK DWCi_TSKlDelete(M2C_UNK, M2C_UNK);      /* extern */
extern u16 data_ov123_020e4630;
extern void *data_ov123_020e4634;

void WifiSetupListScreen_ScrollUpTask(M2C_UNK arg0) {
    s32 temp_r1;
    s32 var_r5;

    WifiSetupScrollBar_Disable();
    WifiSetupCursor_Hide();
    if ((u32) data_ov123_020e4630 > 4U) {
        data_ov123_020e4630 -= 4;
    } else {
        data_ov123_020e4630 = 0;
    }
    var_r5 = FX_ModS32(data_ov123_020e4630, 0x1C);
    if (var_r5 == 0x18) {
        WifiSetupListScreen_DrawRows();
        return;
    }
    if (var_r5 > 0x18) {
        temp_r1 = 0x1C - var_r5;
        data_ov123_020e4630 += temp_r1;
        var_r5 = 0;
    }
    WifiSetupListScreen_PositionRows();
    if (var_r5 != 0) {
        return;
    }
    FX_DivS32(data_ov123_020e4630 * M2C_FIELD(data_ov123_020e4634, u8 *, 0x53), M2C_FIELD(data_ov123_020e4634, u16 *, 0x40));
    WifiSetupScrollBar_SetPosition();
    WifiSetupScrollBar_Enable();
    WifiSetupListScreen_ShowCursor();
    M2C_FIELD(data_ov123_020e4634, s32 *, 0x38) = 0;
    DWCi_TSKlDelete(0, arg0);
}
