/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_Sleep(s32);
s32 WifiSetupAutoConnect_CheckClient();
s32 WifiSetupAutoConnect_CheckButtons();
s32 WifiSetupAutoConnect_Update();
s32 WifiSetupAutoConnect_HandleInput();

void WifiSetupAutoConnect_Main(void) {
    OS_Sleep(0xA);
    WifiSetupAutoConnect_CheckClient();
    WifiSetupAutoConnect_HandleInput();
    WifiSetupAutoConnect_Update();
    WifiSetupAutoConnect_CheckButtons();
}
