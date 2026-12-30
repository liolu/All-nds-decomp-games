/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s8 data_ov123_020e463c;
extern M2C_UNK WifiSetupAoss_Exit;

void WifiSetupAoss_Cancel(void) {
    WifiSetupSound_Stop();
    WifiSetupSound_Play(7);
    data_ov123_020e463c = 0;
    WifiSetupApp_SetStateFunc(&WifiSetupAoss_Exit);
}
