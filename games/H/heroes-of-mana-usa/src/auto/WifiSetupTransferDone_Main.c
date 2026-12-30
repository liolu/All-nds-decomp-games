/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTransferDone_CheckButtons();
s32 WifiSetupTransferDone_Update();
s32 WifiSetupTransferDone_HandleInput();

void WifiSetupTransferDone_Main(void) {
    WifiSetupTransferDone_HandleInput();
    WifiSetupTransferDone_Update();
    WifiSetupTransferDone_CheckButtons();
}
