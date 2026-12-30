#include "m2c.h"

void SpriteModelProxy_GetColor(void *arg0, void *arg1) {
    (*(M2C_UNK(**)(void *, void *))(*(u8 **) (*(void **) ((u8 *) arg1 + 4)) + 0x14))(arg0, (*(void **) ((u8 *) arg1 + 4)));
}
