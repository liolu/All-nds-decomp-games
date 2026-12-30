/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupSettings_HandleScrollBar();                      /* extern */
M2C_UNK WifiSetupSettings_HandleKeys();                      /* extern */

void WifiSetupSettings_Main(void) {
    WifiSetupSettings_HandleKeys();
    WifiSetupSettings_HandleScrollBar();
}
