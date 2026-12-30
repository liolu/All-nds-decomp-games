/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMethodMenu_CheckButtons();
s32 WifiSetupMethodMenu_Update();
s32 WifiSetupMethodMenu_HandleInput();

void WifiSetupMethodMenu_Main(void) {
    WifiSetupMethodMenu_HandleInput();
    WifiSetupMethodMenu_Update();
    WifiSetupMethodMenu_CheckButtons();
}
