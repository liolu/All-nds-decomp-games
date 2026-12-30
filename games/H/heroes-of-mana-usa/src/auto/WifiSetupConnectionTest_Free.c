#include "m2c.h"

s32 DWCi_HEAPlFree2(s32);

void WifiSetupConnectionTest_Free(void *name, s32 ptr) {
    DWCi_HEAPlFree2(ptr);
}
