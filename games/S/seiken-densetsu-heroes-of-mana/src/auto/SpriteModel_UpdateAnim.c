#include "m2c.h"

void SpriteModel_UpdateAnim(void *self) {
    (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 0x60)) + 0x60))((*(void **) ((u8 *) self + 0x60)));
}
