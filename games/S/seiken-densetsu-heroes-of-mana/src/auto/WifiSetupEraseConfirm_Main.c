/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupEraseConfirm_CheckButtons();                      /* extern */
M2C_UNK WifiSetupEraseConfirm_Update();                      /* extern */
M2C_UNK WifiSetupEraseConfirm_HandleInput();                      /* extern */

void WifiSetupEraseConfirm_Main(void) {
    WifiSetupEraseConfirm_HandleInput();
    WifiSetupEraseConfirm_Update();
    WifiSetupEraseConfirm_CheckButtons();
}
