/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupUsbConnectorIntro_CheckButtons();                      /* extern */
M2C_UNK WifiSetupUsbConnectorIntro_Update();                      /* extern */
M2C_UNK WifiSetupUsbConnectorIntro_HandleInput();                      /* extern */

void WifiSetupUsbConnectorIntro_Main(void) {
    WifiSetupUsbConnectorIntro_HandleInput();
    WifiSetupUsbConnectorIntro_Update();
    WifiSetupUsbConnectorIntro_CheckButtons();
}
