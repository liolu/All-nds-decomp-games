/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupDialog_IsOpen();                          /* extern */
extern M2C_UNK WifiSetupUsbSearch_LockAndWait;

void WifiSetupUsbConnector_WaitNotFoundClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_LockAndWait);
}
