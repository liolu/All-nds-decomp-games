#include "m2c.h"

M2C_UNK SceneCamera_ComputeVectors();                      /* extern */
M2C_UNK SceneCamera_ApplyToScene(void *);                /* extern */

void SceneCamera_Update(void *arg0) {
    SceneCamera_ComputeVectors();
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        return;
    }
    SceneCamera_ApplyToScene(arg0);
}
