/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupConnectionTest_CheckButtons();                      /* extern */
M2C_UNK WifiSetupConnectionTest_Update();                      /* extern */
M2C_UNK WifiSetupConnectionTest_HandleInput();                      /* extern */

void WifiSetupConnectionTest_Main(void) {
    WifiSetupConnectionTest_HandleInput();
    WifiSetupConnectionTest_Update();
    WifiSetupConnectionTest_CheckButtons();
}
