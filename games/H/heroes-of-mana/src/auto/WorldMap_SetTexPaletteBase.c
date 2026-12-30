#include "hwregs.h"
#include "m2c.h"
typedef struct {
    u8 pad[0x20];
    u8 *textures;
    u8 pad_24[4];
    u8 *palettes;
} Model;
extern s32 WorldMap_TexFormatToGx(s32);
void WorldMap_SetTexPaletteBase(Model *model, s32 texNo, s32 paletteNo) {
    s32 format                              = WorldMap_TexFormatToGx(*(s16 *) (model->textures + texNo * 16));
    *(volatile u32 *) REG_TEXPLTT_BASE_ADDR = *(u32 *) (model->palettes + paletteNo * 8 + 4) >> (4 - (format == 2));
}
