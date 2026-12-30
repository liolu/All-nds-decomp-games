/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupAoss_CheckButtons();                      /* extern */
M2C_UNK WifiSetupAoss_HandleInput();                      /* extern */
M2C_UNK DWCi_IPTlUpdate();                      /* extern */
M2C_UNK DWCi_TSKlDo(M2C_UNK);               /* extern */

void WifiSetupAoss_InputTask(void) {
    DWCi_IPTlUpdate();
    DWCi_TSKlDo(0);
    WifiSetupAoss_HandleInput();
    WifiSetupAoss_CheckButtons();
}
