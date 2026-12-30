/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupSystemInfo_CheckButtons();                      /* extern */
M2C_UNK WifiSetupSystemInfo_Update();                      /* extern */
M2C_UNK WifiSetupSystemInfo_HandleInput();                      /* extern */

void WifiSetupSystemInfo_Main(void) {
    WifiSetupSystemInfo_HandleInput();
    WifiSetupSystemInfo_Update();
    WifiSetupSystemInfo_CheckButtons();
}
