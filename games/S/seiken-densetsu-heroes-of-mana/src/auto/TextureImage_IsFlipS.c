#include "m2c.h"
#include "ov004_class_state.h"

s32 TextureImage_IsFlipS(TextureImage *self) {
    if (self->unk_18 & 4) {
        return 1;
    }
    return 0;
}
