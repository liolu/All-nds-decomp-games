#include "m2c.h"

extern M2C_UNK sPlatformVtable;

void WifiSetupPlatform_Ctor(s32 **self) {
    *self = &sPlatformVtable;
}
