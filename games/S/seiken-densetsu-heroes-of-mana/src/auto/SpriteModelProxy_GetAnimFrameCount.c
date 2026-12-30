#include "m2c.h"

void SpriteModelProxy_GetAnimFrameCount(void *self) {
    (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x4C))((*(void **) ((u8 *) self + 4)));
}
