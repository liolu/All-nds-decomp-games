#include "m2c.h"

void SpriteModelProxy_SetScale(void *self, s32 scale) {
    (*(s32(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x28))((*(void **) ((u8 *) self + 4)), scale);
}
