/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTransferCancelled_UpdateTimer();                      /* extern */
M2C_UNK WifiSetupTransferCancelled_Update();                      /* extern */

void WifiSetupTransferCancelled_Main(void) {
    WifiSetupTransferCancelled_UpdateTimer();
    WifiSetupTransferCancelled_Update();
}
