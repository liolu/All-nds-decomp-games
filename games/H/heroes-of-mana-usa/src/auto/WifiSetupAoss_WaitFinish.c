/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupAoss_CheckButtons();                      /* extern */
M2C_UNK WifiSetupAoss_Update();                      /* extern */
M2C_UNK WifiSetupAoss_HandleInput();                      /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
extern u16 data_ov123_020e4620;
extern M2C_UNK WifiSetupAoss_Exit;

void WifiSetupAoss_WaitFinish(void) {
    WifiSetupAoss_HandleInput();
    WifiSetupAoss_Update();
    WifiSetupAoss_CheckButtons();
    data_ov123_020e4620 += 1;
    if ((u32) data_ov123_020e4620 < 0x438U) {
        return;
    }
    WifiSetupSound_Stop();
    WifiSetupApp_SetStateFunc(&WifiSetupAoss_Exit);
}
