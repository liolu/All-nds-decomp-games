/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupUsbSearch_HandleCancel();                      /* extern */
M2C_UNK WifiSetupUsbSearch_Stub();                      /* extern */
M2C_UNK WifiSetupUsbSearch_CheckBackKey();                      /* extern */

void WifiSetupUsbSearch_Main(void) {
    WifiSetupUsbSearch_CheckBackKey();
    WifiSetupUsbSearch_Stub();
    WifiSetupUsbSearch_HandleCancel();
}
