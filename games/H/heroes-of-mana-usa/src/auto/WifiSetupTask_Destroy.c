#include "m2c.h"

s32 WifiSetupTask_FreeNow();

void WifiSetupTask_Destroy(void) {
    WifiSetupTask_FreeNow();
}
