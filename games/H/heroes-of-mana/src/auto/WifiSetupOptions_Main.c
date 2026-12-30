/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupOptions_CheckButtons();                      /* extern */
M2C_UNK WifiSetupOptions_Update();                      /* extern */
M2C_UNK WifiSetupOptions_HandleInput();                      /* extern */

void WifiSetupOptions_Main(void) {
    WifiSetupOptions_HandleInput();
    WifiSetupOptions_Update();
    WifiSetupOptions_CheckButtons();
}
