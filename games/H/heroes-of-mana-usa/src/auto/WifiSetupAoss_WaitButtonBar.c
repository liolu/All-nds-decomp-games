/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_GetSelected();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 data_ov123_020e4624;
extern M2C_UNK WifiSetupAoss_InputTask;
extern M2C_UNK WifiSetupAoss_Main;

void WifiSetupAoss_WaitButtonBar(void) {
    if (WifiSetupButtonBar_GetSelected() == -2) {
        return;
    }
    data_ov123_020e4624 = WifiSetupTask_Create(1, &WifiSetupAoss_InputTask, 0, 0x78);
    WifiSetupApp_SetStateFunc(&WifiSetupAoss_Main);
}
