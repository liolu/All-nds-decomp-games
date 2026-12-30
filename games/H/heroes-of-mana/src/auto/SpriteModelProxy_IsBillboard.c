#include "m2c.h"

void SpriteModelProxy_IsBillboard(void *self) {
    (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x3C))((*(void **) ((u8 *) self + 4)));
}
