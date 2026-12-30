/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWC_AC_GetStatus();                      /* extern */
s32 DWC_AC_Process();                          /* extern */
M2C_UNK WifiSetupSignalIcon_Destroy();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupErrorScreen_SetCode();                      /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
M2C_UNK DWCi_TSKlDelete(M2C_UNK, M2C_UNK);      /* extern */
extern s8 data_ov123_020e46a8;
extern M2C_UNK WifiSetupConnectionTest_FadeOut;

void WifiSetupConnectionTest_PollTask(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = DWC_AC_Process();
    if (temp_r0 == 0) {
        return;
    }
    WifiSetupSignalIcon_Destroy();
    WifiSetupSound_Stop();
    if (temp_r0 > 0) {
        data_ov123_020e46a8 = 1;
        WifiSetupSound_Play(0x11);
    } else {
        DWC_AC_GetStatus();
        WifiSetupErrorScreen_SetCode();
        WifiSetupSound_Play(0x12);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_FadeOut);
    DWCi_TSKlDelete(0, arg0);
}
