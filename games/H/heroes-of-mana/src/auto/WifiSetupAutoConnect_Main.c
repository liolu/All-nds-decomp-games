/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_Sleep(M2C_UNK);                     /* extern */
M2C_UNK WifiSetupAutoConnect_CheckClient();                      /* extern */
M2C_UNK WifiSetupAutoConnect_CheckButtons();                      /* extern */
M2C_UNK WifiSetupAutoConnect_Update();                      /* extern */
M2C_UNK WifiSetupAutoConnect_HandleInput();                      /* extern */

void WifiSetupAutoConnect_Main(void) {
    OS_Sleep(0xA);
    WifiSetupAutoConnect_CheckClient();
    WifiSetupAutoConnect_HandleInput();
    WifiSetupAutoConnect_Update();
    WifiSetupAutoConnect_CheckButtons();
}
