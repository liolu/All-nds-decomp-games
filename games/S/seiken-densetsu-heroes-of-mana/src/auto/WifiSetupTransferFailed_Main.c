/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTransferFailed_CheckButtons();
s32 WifiSetupTransferFailed_Update();
s32 WifiSetupTransferFailed_HandleInput();

void WifiSetupTransferFailed_Main(void) {
    WifiSetupTransferFailed_HandleInput();
    WifiSetupTransferFailed_Update();
    WifiSetupTransferFailed_CheckButtons();
}
