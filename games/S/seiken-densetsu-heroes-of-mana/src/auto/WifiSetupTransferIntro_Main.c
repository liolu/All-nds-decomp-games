/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTransferIntro_CheckButtons();                      /* extern */
M2C_UNK WifiSetupTransferIntro_Update();                      /* extern */
M2C_UNK WifiSetupTransferIntro_HandleInput();                      /* extern */

void WifiSetupTransferIntro_Main(void) {
    WifiSetupTransferIntro_HandleInput();
    WifiSetupTransferIntro_Update();
    WifiSetupTransferIntro_CheckButtons();
}
