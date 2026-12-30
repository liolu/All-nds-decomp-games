#include "m2c.h"

s32 SpriteCell_GetTextureCount(void *self) {
    return M2C_FIELD(self, s32 *, 0x34);
}
