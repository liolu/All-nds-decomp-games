/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupOptions_CheckButtons();
s32 WifiSetupOptions_Update();
s32 WifiSetupOptions_HandleInput();

void WifiSetupOptions_Main(void) {
    WifiSetupOptions_HandleInput();
    WifiSetupOptions_Update();
    WifiSetupOptions_CheckButtons();
}
