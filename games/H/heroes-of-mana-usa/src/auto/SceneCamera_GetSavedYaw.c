#include "m2c.h"

void SceneCamera_GetSavedYaw(s32 *outSavedYaw, void *self) {
    *outSavedYaw = M2C_FIELD(self, s32 *, 0x1C) * 0x4CCC;
}
