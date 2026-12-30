#include "m2c.h"

void SpriteModelProxy_GetAnimFrame(void *self) {
    (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x50))((*(void **) ((u8 *) self + 4)));
}
