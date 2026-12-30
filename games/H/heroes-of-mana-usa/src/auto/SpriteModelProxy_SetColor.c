#include "m2c.h"

void SpriteModelProxy_SetColor(void *self, s32 color) {
    (*(s32(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x10))((*(void **) ((u8 *) self + 4)), color);
}
