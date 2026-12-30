/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTransferIntro_CheckButtons();
s32 WifiSetupTransferIntro_Update();
s32 WifiSetupTransferIntro_HandleInput();

void WifiSetupTransferIntro_Main(void) {
    WifiSetupTransferIntro_HandleInput();
    WifiSetupTransferIntro_Update();
    WifiSetupTransferIntro_CheckButtons();
}
