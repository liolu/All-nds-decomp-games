/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupAoss_CheckButtons();
s32 WifiSetupAoss_HandleInput();
s32 DWCi_IPTlUpdate();
s32 DWCi_TSKlDo(s32);

void WifiSetupAoss_InputTask(void) {
    DWCi_IPTlUpdate();
    DWCi_TSKlDo(0);
    WifiSetupAoss_HandleInput();
    WifiSetupAoss_CheckButtons();
}
