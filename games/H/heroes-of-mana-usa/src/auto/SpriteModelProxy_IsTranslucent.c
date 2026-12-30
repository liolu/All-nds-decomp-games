#include "m2c.h"

void SpriteModelProxy_IsTranslucent(void *self) {
    (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x34))((*(void **) ((u8 *) self + 4)));
}
