#include "m2c.h"

void SpriteModelProxy_GetScale(void *outScale, void *self) {
    (*(s32(**)(void *, void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x2C))(outScale, (*(void **) ((u8 *) self + 4)));
}
