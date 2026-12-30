/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTransferDone_CheckButtons();                      /* extern */
M2C_UNK WifiSetupTransferDone_Update();                      /* extern */
M2C_UNK WifiSetupTransferDone_HandleInput();                      /* extern */

void WifiSetupTransferDone_Main(void) {
    WifiSetupTransferDone_HandleInput();
    WifiSetupTransferDone_Update();
    WifiSetupTransferDone_CheckButtons();
}
