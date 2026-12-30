#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 TextureMemory_GetInstancePtr();
s32 TextureMemory_QueuePaletteFree(s32, s32, s32);
extern M2C_UNK gTexturePaletteVtable;

void *TexturePalette_DeleteDtor(TexturePalette *self) {
    self->unk_0 = &gTexturePaletteVtable;
    TextureMemory_QueuePaletteFree(TextureMemory_GetInstancePtr(), self->vramAddr, self->byteSize);
    MSL_OperatorDelete(self);
    return self;
}
