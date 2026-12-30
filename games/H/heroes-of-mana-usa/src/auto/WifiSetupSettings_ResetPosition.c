/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_GetScreenArgs(M2C_UNK, s32 *);        /* extern */
M2C_UNK WifiSetupConnections_GetEdit();                      /* extern */
extern s8 data_ov123_020e4644;
extern s8 data_ov123_020e464c;
extern s16 data_ov123_020e4650;

void WifiSetupSettings_ResetPosition(void) {
    s32 sp0;

    WifiSetupConnections_GetEdit();
    WifiSetupApp_GetScreenArgs(0, &sp0);
    if (sp0 != 0) {
        return;
    }
    data_ov123_020e4650 = 0;
    data_ov123_020e4644 = 0;
    data_ov123_020e464c = 0;
}
