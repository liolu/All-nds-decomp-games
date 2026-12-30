/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupConnectionOk_UpdateTimer();                      /* extern */
M2C_UNK WifiSetupConnectionOk_Update();                      /* extern */

void WifiSetupConnectionOk_Main(void) {
    WifiSetupConnectionOk_UpdateTimer();
    WifiSetupConnectionOk_Update();
}
