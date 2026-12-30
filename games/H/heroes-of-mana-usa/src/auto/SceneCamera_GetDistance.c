#include "m2c.h"

void SceneCamera_GetDistance(s32 *outDistance, void *self) {
    *outDistance = M2C_FIELD(self, s32 *, 0xB8);
}
