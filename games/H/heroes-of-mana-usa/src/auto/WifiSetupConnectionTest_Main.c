/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupConnectionTest_CheckButtons();
s32 WifiSetupConnectionTest_Update();
s32 WifiSetupConnectionTest_HandleInput();

void WifiSetupConnectionTest_Main(void) {
    WifiSetupConnectionTest_HandleInput();
    WifiSetupConnectionTest_Update();
    WifiSetupConnectionTest_CheckButtons();
}
