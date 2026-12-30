/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApScanScreen_CheckButtons();                      /* extern */
M2C_UNK WifiSetupApScanScreen_Update();                      /* extern */
M2C_UNK WifiSetupApScanScreen_HandleInput();                      /* extern */
M2C_UNK WifiSetupApScanScreen_UpdateScan();                      /* extern */

void WifiSetupApScanScreen_Main(void) {
    WifiSetupApScanScreen_HandleInput();
    WifiSetupApScanScreen_Update();
    WifiSetupApScanScreen_CheckButtons();
    WifiSetupApScanScreen_UpdateScan();
}
