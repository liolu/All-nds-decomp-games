/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupListScreen_CheckButtons();
s32 WifiSetupListScreen_HandleScrollBar();
s32 WifiSetupListScreen_HandleInput();

void WifiSetupListScreen_Main(void) {
    WifiSetupListScreen_HandleInput();
    WifiSetupListScreen_HandleScrollBar();
    WifiSetupListScreen_CheckButtons();
}
