#include "m2c.h"

void SpriteModelProxy_GetOrientationMtx(void *outOrientationMtx, void *self) {
    (*(s32(**)(void *, void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x44))(outOrientationMtx,
                                                                                 (*(void **) ((u8 *) self + 4)));
}
