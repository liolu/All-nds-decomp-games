/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupListScreen_CheckButtons();                      /* extern */
M2C_UNK WifiSetupListScreen_HandleScrollBar();                      /* extern */
M2C_UNK WifiSetupListScreen_HandleInput();                      /* extern */

void WifiSetupListScreen_Main(void) {
    WifiSetupListScreen_HandleInput();
    WifiSetupListScreen_HandleScrollBar();
    WifiSetupListScreen_CheckButtons();
}
