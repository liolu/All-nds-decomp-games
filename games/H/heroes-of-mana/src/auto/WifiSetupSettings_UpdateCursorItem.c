/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 FX_DivS32(u16, M2C_UNK);                    /* extern */
M2C_UNK WifiSetupSettings_ShowCursor();                      /* extern */
void *WifiSetupConnections_GetEdit();                        /* extern */
extern u8 data_ov123_020d8014;
extern u8 data_ov123_020e4664;
extern u8 data_ov123_020e466c;
extern u16 data_ov123_020e4670;

void WifiSetupSettings_UpdateCursorItem(void) {
    s32 temp_r2;
    void *temp_r4;

    if ((u32) (u8) (data_ov123_020e4664 + 0xF5) <= 2U) {
        WifiSetupSettings_ShowCursor();
        return;
    }
    temp_r4 = WifiSetupConnections_GetEdit();
    temp_r2 = data_ov123_020e466c + FX_DivS32(data_ov123_020e4670, 0x1D);
    switch (temp_r2) {                              /* irregular */
        case 2:
            if (M2C_FIELD(temp_r4, u8 *, 0xF5) != 0) {
                data_ov123_020e4664 = 2;
            } else {
                data_ov123_020e4664 = 3;
            }
            break;
        case 6:
            if (M2C_FIELD(temp_r4, u8 *, 0xF6) != 0) {
                data_ov123_020e4664 = 7;
            } else {
                data_ov123_020e4664 = 8;
            }
            break;
        default:
            data_ov123_020e4664 = *(&data_ov123_020d8014 + temp_r2);
            break;
    }
    WifiSetupSettings_ShowCursor();
}
