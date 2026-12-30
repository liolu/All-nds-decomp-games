/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupCursor_Free();                      /* extern */
M2C_UNK WifiSetupBackground_Free();                      /* extern */
M2C_UNK WifiSetupApp_Exit();                      /* extern */
M2C_UNK DWCi_MSGlRelease(s32);                   /* extern */
M2C_UNK WifiSetupText_FreeBanks();                      /* extern */
M2C_UNK WifiSetupNet_Free();                      /* extern */
M2C_UNK DWCi_CEINlRelease(M2C_UNK);               /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_TSKlOperate(M2C_UNK, M2C_UNK);      /* extern */
extern s32 data_ov123_020e45fc;

void WifiSetupScreens_Quit(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    DWCi_TSKlOperate(0, 0);
    DWCi_TSKlOperate(1, 0);
    DWCi_CEINlRelease(1);
    DWCi_CEINlRelease(0);
    WifiSetupBackground_Free();
    WifiSetupCursor_Free();
    DWCi_MSGlRelease(data_ov123_020e45fc);
    WifiSetupText_FreeBanks();
    WifiSetupNet_Free();
    WifiSetupApp_Exit();
}
