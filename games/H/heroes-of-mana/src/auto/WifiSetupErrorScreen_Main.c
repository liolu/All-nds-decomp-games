/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupErrorScreen_HandleButton();
s32 WifiSetupErrorScreen_Update();
s32 WifiSetupErrorScreen_HandleKeys();

void WifiSetupErrorScreen_Main(void) {
    WifiSetupErrorScreen_HandleKeys();
    WifiSetupErrorScreen_Update();
    WifiSetupErrorScreen_HandleButton();
}
