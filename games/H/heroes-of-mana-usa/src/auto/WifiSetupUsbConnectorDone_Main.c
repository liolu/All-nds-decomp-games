/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupUsbConnectorDone_UpdateTimer();                      /* extern */
M2C_UNK WifiSetupUsbConnectorDone_Update();                      /* extern */

void WifiSetupUsbConnectorDone_Main(void) {
    WifiSetupUsbConnectorDone_UpdateTimer();
    WifiSetupUsbConnectorDone_Update();
}
