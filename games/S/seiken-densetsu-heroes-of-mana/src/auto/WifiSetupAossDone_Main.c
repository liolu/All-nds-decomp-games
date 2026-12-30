/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupAossDone_UpdateTimer();                      /* extern */
M2C_UNK WifiSetupAossDone_Update();                      /* extern */

void WifiSetupAossDone_Main(void) {
    WifiSetupAossDone_UpdateTimer();
    WifiSetupAossDone_Update();
}
