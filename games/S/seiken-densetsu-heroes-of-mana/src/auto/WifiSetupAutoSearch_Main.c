/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_Sleep(s32);
s32 WifiSetupAutoSearch_CheckClient();
s32 WifiSetupAutoSearch_CheckButtons();
s32 WifiSetupAutoSearch_Update();
s32 WifiSetupAutoSearch_HandleInput();

void WifiSetupAutoSearch_Main(void) {
    OS_Sleep(0xA);
    WifiSetupAutoSearch_CheckClient();
    WifiSetupAutoSearch_HandleInput();
    WifiSetupAutoSearch_Update();
    WifiSetupAutoSearch_CheckButtons();
}
