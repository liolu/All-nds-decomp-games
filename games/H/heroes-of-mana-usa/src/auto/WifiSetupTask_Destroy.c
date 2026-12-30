#include "m2c.h"

M2C_UNK WifiSetupTask_FreeNow();                      /* extern */

void WifiSetupTask_Destroy(void) {
    WifiSetupTask_FreeNow();
}
