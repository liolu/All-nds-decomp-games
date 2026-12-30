/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTransferWait_CheckButtons();
s32 WifiSetupTransferWait_Update();
s32 WifiSetupTransferWait_HandleInput();

void WifiSetupTransferWait_Main(void) {
    WifiSetupTransferWait_HandleInput();
    WifiSetupTransferWait_Update();
    WifiSetupTransferWait_CheckButtons();
}
