/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTransferInfo_CheckButtons();
s32 WifiSetupTransferInfo_Update();
s32 WifiSetupTransferInfo_HandleInput();

void WifiSetupTransferInfo_Main(void) {
    WifiSetupTransferInfo_HandleInput();
    WifiSetupTransferInfo_Update();
    WifiSetupTransferInfo_CheckButtons();
}
