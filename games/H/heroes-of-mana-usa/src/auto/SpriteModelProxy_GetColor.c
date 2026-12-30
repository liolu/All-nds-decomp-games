#include "m2c.h"

void SpriteModelProxy_GetColor(void *outColor, void *self) {
    (*(s32(**)(void *, void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x14))(outColor, (*(void **) ((u8 *) self + 4)));
}
