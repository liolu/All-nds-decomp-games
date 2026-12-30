#include "m2c.h"

void SceneCamera_GetSavedPitch(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x24) * 0x4CCC;
}
