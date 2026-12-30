#include "m2c.h"

void SpriteModelProxy_SetBillboard(void *arg0, s32 arg1) {
    (*(M2C_UNK(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) arg0 + 4)) + 0x38))((*(void **) ((u8 *) arg0 + 4)), arg1);
}
