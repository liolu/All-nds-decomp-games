#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK WifiSetupPlatform_Ctor();                      /* extern */

void WifiSetupPlatform_Create(void) {
    if (MSL_OperatorNew(0x720) == 0) {
        return;
    }
    WifiSetupPlatform_Ctor();
}
