#include "m2c.h"

M2C_UNK WifiSetupStatic_GetData();                      /* extern */

void WifiSetupPlatform_GetRoot(void) {
    WifiSetupStatic_GetData();
}
