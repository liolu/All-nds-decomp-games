#include "m2c.h"

M2C_UNK WifiSetupDwcError_ClearAll();                      /* extern */

void WifiSetupPlatform_ClearError(void) {
    WifiSetupDwcError_ClearAll();
}
