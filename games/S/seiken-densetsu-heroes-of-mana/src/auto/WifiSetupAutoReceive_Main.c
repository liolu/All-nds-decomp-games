/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_Sleep(s32);
s32 WifiSetupAutoReceive_CheckClient();
s32 WifiSetupAutoReceive_CheckButtons();
s32 WifiSetupAutoReceive_Update();
s32 WifiSetupAutoReceive_HandleInput();

void WifiSetupAutoReceive_Main(void) {
    OS_Sleep(0xA);
    WifiSetupAutoReceive_CheckClient();
    WifiSetupAutoReceive_HandleInput();
    WifiSetupAutoReceive_Update();
    WifiSetupAutoReceive_CheckButtons();
}
