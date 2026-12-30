/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTransferFailed_CheckButtons();                      /* extern */
M2C_UNK WifiSetupTransferFailed_Update();                      /* extern */
M2C_UNK WifiSetupTransferFailed_HandleInput();                      /* extern */

void WifiSetupTransferFailed_Main(void) {
    WifiSetupTransferFailed_HandleInput();
    WifiSetupTransferFailed_Update();
    WifiSetupTransferFailed_CheckButtons();
}
