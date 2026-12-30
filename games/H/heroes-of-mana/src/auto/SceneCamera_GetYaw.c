#include "m2c.h"

void SceneCamera_GetYaw(s32 *outYaw, void *self) {
    *outYaw = M2C_FIELD(self, s32 *, 0xB0);
}
