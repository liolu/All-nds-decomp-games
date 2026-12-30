#include "m2c.h"

void SceneCamera_GetSavedDistance(s32 *outSavedDistance, void *self) {
    *outSavedDistance = M2C_FIELD(self, s32 *, 0x2C) << 0x10;
}
