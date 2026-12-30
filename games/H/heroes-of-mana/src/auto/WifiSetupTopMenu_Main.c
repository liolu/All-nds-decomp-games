/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTopMenu_CheckButtons();
s32 WifiSetupTopMenu_Update();
s32 WifiSetupTopMenu_HandleInput();

void WifiSetupTopMenu_Main(void) {
    WifiSetupTopMenu_HandleInput();
    WifiSetupTopMenu_Update();
    WifiSetupTopMenu_CheckButtons();
}
