/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMethodMenu_CheckButtons();                      /* extern */
M2C_UNK WifiSetupMethodMenu_Update();                      /* extern */
M2C_UNK WifiSetupMethodMenu_HandleInput();                      /* extern */

void WifiSetupMethodMenu_Main(void) {
    WifiSetupMethodMenu_HandleInput();
    WifiSetupMethodMenu_Update();
    WifiSetupMethodMenu_CheckButtons();
}
