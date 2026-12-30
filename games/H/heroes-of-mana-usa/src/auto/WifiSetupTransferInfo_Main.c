/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTransferInfo_CheckButtons();                      /* extern */
M2C_UNK WifiSetupTransferInfo_Update();                      /* extern */
M2C_UNK WifiSetupTransferInfo_HandleInput();                      /* extern */

void WifiSetupTransferInfo_Main(void) {
    WifiSetupTransferInfo_HandleInput();
    WifiSetupTransferInfo_Update();
    WifiSetupTransferInfo_CheckButtons();
}
