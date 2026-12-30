#include "m2c.h"

void SpriteModelProxy_GetRotation(void *outRotation, void *self) {
    (*(s32(**)(void *, void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x24))(outRotation, (*(void **) ((u8 *) self + 4)));
}
