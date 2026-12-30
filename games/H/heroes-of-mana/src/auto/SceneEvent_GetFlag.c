#include "m2c.h"

u8 SceneEvent_GetFlag(void *self) {
    return M2C_FIELD(self, u8 *, 0xC);
}
