#include "m2c.h"

void SpriteModelProxy_Draw(void *self, s32 engine) {
    (*(s32(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x58))((*(void **) ((u8 *) self + 4)), engine);
}
