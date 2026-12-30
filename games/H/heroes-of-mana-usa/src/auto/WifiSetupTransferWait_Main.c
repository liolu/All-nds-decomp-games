/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTransferWait_CheckButtons();                      /* extern */
M2C_UNK WifiSetupTransferWait_Update();                      /* extern */
M2C_UNK WifiSetupTransferWait_HandleInput();                      /* extern */

void WifiSetupTransferWait_Main(void) {
    WifiSetupTransferWait_HandleInput();
    WifiSetupTransferWait_Update();
    WifiSetupTransferWait_CheckButtons();
}
