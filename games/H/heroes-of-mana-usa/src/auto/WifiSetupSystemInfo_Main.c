/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupSystemInfo_CheckButtons();
s32 WifiSetupSystemInfo_Update();
s32 WifiSetupSystemInfo_HandleInput();

void WifiSetupSystemInfo_Main(void) {
    WifiSetupSystemInfo_HandleInput();
    WifiSetupSystemInfo_Update();
    WifiSetupSystemInfo_CheckButtons();
}
