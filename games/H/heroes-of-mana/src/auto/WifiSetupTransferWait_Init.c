/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransfer_Start(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransferWait_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s8 data_ov123_020e4638;
extern M2C_UNK WifiSetupTransferWait_OnTransferEvent;
extern M2C_UNK WifiSetupTransferWait_WaitFadeIn;

void WifiSetupTransferWait_Init(void) {
    WifiSetupTransfer_Start(&WifiSetupTransferWait_OnTransferEvent);
    data_ov123_020e4638 = 0;
    WifiSetupTransferWait_LoadGraphics();
    WifiSetup_PrintMessage(0x1C);
    WifiSetupBusyIcon_Create(0);
    WifiSetupSound_Play(0xB);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_WaitFadeIn);
}
