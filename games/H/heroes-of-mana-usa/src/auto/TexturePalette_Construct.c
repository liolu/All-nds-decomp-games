#include "m2c.h"
#include "ov004_class_state.h"

s32 TextureMemory_GetInstancePtr();
s32 TextureMemory_AllocPaletteArea(s32, s32);
s32 TexturePalette_ColorCountForFormat();
s32 TexturePalette_FormatToGxFormat(void *, s32);
extern M2C_UNK gTexturePaletteVtable;

void *TexturePalette_Construct(TexturePalette *self, s32 format, s32 requestedCount) {
    s32 colorCount;

    colorCount  = requestedCount;
    self->unk_0 = &gTexturePaletteVtable;
    if (colorCount < 0) {
        colorCount = TexturePalette_ColorCountForFormat();
    }
    self->format     = format;
    self->colorCount = colorCount;
    self->unk_8      = 0;
    self->byteSize   = colorCount * 2;
    self->vramAddr   = TextureMemory_AllocPaletteArea(TextureMemory_GetInstancePtr(), self->byteSize);
    self->unk_18     = TexturePalette_FormatToGxFormat(self, format);
    return self;
}
