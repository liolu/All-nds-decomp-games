/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTopMenu_CheckButtons();                      /* extern */
M2C_UNK WifiSetupTopMenu_Update();                      /* extern */
M2C_UNK WifiSetupTopMenu_HandleInput();                      /* extern */

void WifiSetupTopMenu_Main(void) {
    WifiSetupTopMenu_HandleInput();
    WifiSetupTopMenu_Update();
    WifiSetupTopMenu_CheckButtons();
}
