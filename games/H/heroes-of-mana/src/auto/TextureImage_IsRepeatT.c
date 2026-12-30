#include "m2c.h"
#include "ov004_class_state.h"

s32 TextureImage_IsRepeatT(TextureImage *self) {
    if (self->unk_18 & 2) {
        return 1;
    }
    return 0;
}
