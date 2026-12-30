#include "m2c.h"

void SpriteModelProxy_GetPosition(void *outPosition, void *self) {
    (*(s32(**)(void *, void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x1C))(outPosition, (*(void **) ((u8 *) self + 4)));
}
