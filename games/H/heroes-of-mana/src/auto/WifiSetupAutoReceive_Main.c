/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_Sleep(M2C_UNK);                     /* extern */
M2C_UNK WifiSetupAutoReceive_CheckClient();                      /* extern */
M2C_UNK WifiSetupAutoReceive_CheckButtons();                      /* extern */
M2C_UNK WifiSetupAutoReceive_Update();                      /* extern */
M2C_UNK WifiSetupAutoReceive_HandleInput();                      /* extern */

void WifiSetupAutoReceive_Main(void) {
    OS_Sleep(0xA);
    WifiSetupAutoReceive_CheckClient();
    WifiSetupAutoReceive_HandleInput();
    WifiSetupAutoReceive_Update();
    WifiSetupAutoReceive_CheckButtons();
}
