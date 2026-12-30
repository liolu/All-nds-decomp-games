#include "m2c.h"

void WifiSetupTask_SetFunc(void *task, s32 func) {
    M2C_FIELD(task, s32 *, 8) = func;
}
