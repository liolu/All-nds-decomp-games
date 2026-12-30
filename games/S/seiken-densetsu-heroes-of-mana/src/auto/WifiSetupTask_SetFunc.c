#include "m2c.h"

void WifiSetupTask_SetFunc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
