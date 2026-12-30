#include "m2c.h"

void SceneCamera_GetPitch(s32 *outPitch, void *self) {
    *outPitch = M2C_FIELD(self, s32 *, 0xB4);
}
