#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 WifiSetupPlatform_Ctor();

void WifiSetupPlatform_Create(void) {
    if (MSL_OperatorNew(0x720) == 0) {
        return;
    }
    WifiSetupPlatform_Ctor();
}
