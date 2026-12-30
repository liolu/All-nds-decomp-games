#include "m2c.h"

void SceneCamera_GetSavedPitch(s32 *outSavedPitch, void *self) {
    *outSavedPitch = M2C_FIELD(self, s32 *, 0x24) * 0x4CCC;
}
