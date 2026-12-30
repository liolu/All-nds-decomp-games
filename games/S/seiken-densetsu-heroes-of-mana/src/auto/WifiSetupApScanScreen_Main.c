/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApScanScreen_CheckButtons();
s32 WifiSetupApScanScreen_Update();
s32 WifiSetupApScanScreen_HandleInput();
s32 WifiSetupApScanScreen_UpdateScan();

void WifiSetupApScanScreen_Main(void) {
    WifiSetupApScanScreen_HandleInput();
    WifiSetupApScanScreen_Update();
    WifiSetupApScanScreen_CheckButtons();
    WifiSetupApScanScreen_UpdateScan();
}
