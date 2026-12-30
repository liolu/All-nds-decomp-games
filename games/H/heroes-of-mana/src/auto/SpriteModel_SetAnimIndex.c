#include "m2c.h"
#include "ov004_class_state.h"

void SpriteModel_SetAnimIndex(SpriteModel *self, s32 animNo) {
    self->animIndex = animNo;
    (*(s32(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) ((u8 *) self) + 0x60)) + 0xC))(
        (*(void **) ((u8 *) ((u8 *) self) + 0x60)), animNo);
}
