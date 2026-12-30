#include "m2c.h"

void SpriteModelProxy_SetTranslucent(void *self, s32 translucent) {
    (*(s32(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x30))((*(void **) ((u8 *) self + 4)), translucent);
}
