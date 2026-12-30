/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupConnectionList_CheckButtons();                      /* extern */
M2C_UNK WifiSetupConnectionList_Update();                      /* extern */
M2C_UNK WifiSetupConnectionList_HandleInput();                      /* extern */

void WifiSetupConnectionList_Main(void) {
    WifiSetupConnectionList_HandleInput();
    WifiSetupConnectionList_Update();
    WifiSetupConnectionList_CheckButtons();
}
