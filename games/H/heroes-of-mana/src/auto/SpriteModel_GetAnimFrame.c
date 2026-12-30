#include "m2c.h"

void SpriteModel_GetAnimFrame(void *self) {
    (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 0x60)) + 0x3C))((*(void **) ((u8 *) self + 0x60)));
}
