/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupErrorScreen_HandleButton();                      /* extern */
M2C_UNK WifiSetupErrorScreen_Update();                      /* extern */
M2C_UNK WifiSetupErrorScreen_HandleKeys();                      /* extern */

void WifiSetupErrorScreen_Main(void) {
    WifiSetupErrorScreen_HandleKeys();
    WifiSetupErrorScreen_Update();
    WifiSetupErrorScreen_HandleButton();
}
