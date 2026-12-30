#include "m2c.h"

void SpriteModelProxy_Update(void *self) {
    (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x54))((*(void **) ((u8 *) self + 4)));
}
