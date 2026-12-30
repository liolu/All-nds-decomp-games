#include "m2c.h"

void SceneCamera_GetSavedDistance(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x2C) << 0x10;
}
