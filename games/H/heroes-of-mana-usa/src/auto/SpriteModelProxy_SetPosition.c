#include "m2c.h"

void SpriteModelProxy_SetPosition(void *self, s32 position) {
    (*(s32(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x18))((*(void **) ((u8 *) self + 4)), position);
}
