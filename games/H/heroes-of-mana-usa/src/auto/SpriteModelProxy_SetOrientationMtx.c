#include "m2c.h"

void SpriteModelProxy_SetOrientationMtx(void *self, s32 matrix) {
    (*(s32(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x40))((*(void **) ((u8 *) self + 4)), matrix);
}
