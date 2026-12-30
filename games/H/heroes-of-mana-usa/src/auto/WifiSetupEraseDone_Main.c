/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupEraseDone_CheckButtons();                      /* extern */
M2C_UNK WifiSetupEraseDone_Update();                      /* extern */
M2C_UNK WifiSetupEraseDone_HandleInput();                      /* extern */

void WifiSetupEraseDone_Main(void) {
    WifiSetupEraseDone_HandleInput();
    WifiSetupEraseDone_Update();
    WifiSetupEraseDone_CheckButtons();
}
