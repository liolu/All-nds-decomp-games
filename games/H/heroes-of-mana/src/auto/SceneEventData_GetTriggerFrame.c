#include "m2c.h"

s32 SceneEventData_GetTriggerFrame(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}
