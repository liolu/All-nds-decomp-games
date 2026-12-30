/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupUsbConnectorDone_UpdateTimer();
s32 WifiSetupUsbConnectorDone_Update();

void WifiSetupUsbConnectorDone_Main(void) {
    WifiSetupUsbConnectorDone_UpdateTimer();
    WifiSetupUsbConnectorDone_Update();
}
