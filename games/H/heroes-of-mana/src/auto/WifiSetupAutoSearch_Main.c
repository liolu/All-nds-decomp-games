/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_Sleep(M2C_UNK);                     /* extern */
M2C_UNK WifiSetupAutoSearch_CheckClient();                      /* extern */
M2C_UNK WifiSetupAutoSearch_CheckButtons();                      /* extern */
M2C_UNK WifiSetupAutoSearch_Update();                      /* extern */
M2C_UNK WifiSetupAutoSearch_HandleInput();                      /* extern */

void WifiSetupAutoSearch_Main(void) {
    OS_Sleep(0xA);
    WifiSetupAutoSearch_CheckClient();
    WifiSetupAutoSearch_HandleInput();
    WifiSetupAutoSearch_Update();
    WifiSetupAutoSearch_CheckButtons();
}
