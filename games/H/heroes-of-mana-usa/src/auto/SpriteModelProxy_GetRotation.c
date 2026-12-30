#include "m2c.h"

void SpriteModelProxy_GetRotation(void *arg0, void *arg1) {
    (*(M2C_UNK(**)(void *, void *))(*(u8 **) (*(void **) ((u8 *) arg1 + 4)) + 0x24))(arg0, (*(void **) ((u8 *) arg1 + 4)));
}
