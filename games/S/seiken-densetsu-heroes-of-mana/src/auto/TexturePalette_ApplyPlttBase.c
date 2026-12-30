#include "hwregs.h"
#include "m2c.h"
#include "ov004_class_state.h"

void TexturePalette_ApplyPlttBase(TexturePalette *self) {
    s32 isFormat2;

    if (self->unk_18 == 2) {
        isFormat2 = 1;
    } else {
        isFormat2 = 0;
    }
    *(u32 *) REG_TEXPLTT_BASE_ADDR = ((u32) self->vramAddr) >> (4 - isFormat2);
}
