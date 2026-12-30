#include "m2c.h"

s32 SceneEvent_GetArg(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}
