#include "hwregs.h"
#include "m2c.h"
#include "ov004_class_state.h"

void TextureImage_ApplyTexParam(TextureImage *self) {
    *(s32 *) REG_TEXIMAGE_PARAM_ADDR = ((u32) ((u32) self->vramAddr) >> 3) | (self->unk_24 << 0x1A) | 0x40000000 |
                                       (self->unk_28 << 0x14) | (self->unk_2C << 0x17) | (self->unk_30 << 0x10) |
                                       (self->unk_34 << 0x12) | (self->unk_38 << 0x1D);
}
