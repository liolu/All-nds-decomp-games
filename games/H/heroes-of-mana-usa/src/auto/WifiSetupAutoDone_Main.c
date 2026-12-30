/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupAutoDone_UpdateTimer();                      /* extern */
M2C_UNK WifiSetupAutoDone_Update();                      /* extern */

void WifiSetupAutoDone_Main(void) {
    WifiSetupAutoDone_UpdateTimer();
    WifiSetupAutoDone_Update();
}
