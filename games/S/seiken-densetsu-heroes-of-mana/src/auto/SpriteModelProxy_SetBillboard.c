#include "m2c.h"

void SpriteModelProxy_SetBillboard(void *self, s32 billboard) {
    (*(s32(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x38))((*(void **) ((u8 *) self + 4)), billboard);
}
