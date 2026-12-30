/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupConnectionList_CheckButtons();
s32 WifiSetupConnectionList_Update();
s32 WifiSetupConnectionList_HandleInput();

void WifiSetupConnectionList_Main(void) {
    WifiSetupConnectionList_HandleInput();
    WifiSetupConnectionList_Update();
    WifiSetupConnectionList_CheckButtons();
}
