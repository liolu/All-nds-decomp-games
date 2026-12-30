#include "m2c.h"
#include "ov004_class_state.h"

s32 TextureImage_IsColor0Transparent(TextureImage *self) {
    if (self->unk_18 & 0x10) {
        return 1;
    }
    return 0;
}
