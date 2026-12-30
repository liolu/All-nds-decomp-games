/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTransferring_Update();                      /* extern */
M2C_UNK WifiSetupTransferring_HandleInput();                      /* extern */

void WifiSetupTransferring_Main(void) {
    WifiSetupTransferring_HandleInput();
    WifiSetupTransferring_Update();
}
