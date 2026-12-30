/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s16 format, width, height, useColor0;
    u32 size;
    u32 vramAddr;
} ModelTexture;

typedef struct {
    u8 pad[6];
    s8 wrapS;
    s8 wrapT;
    u8 pad_8[9];
} ModelMaterial;

typedef struct {
    u8 pad[0x20];
    ModelTexture *textures;
    u8 pad_24[0x38 - 0x24];
    ModelMaterial *materials;
} Model;

s32 WorldMap_TexFormatToGx(s16);
s32 WorldMap_TexSizeSToGx(s16);
s32 WorldMap_TexSizeTToGx(s16);
s32 WorldMap_TexRepeatBits(s8, s8);
s32 WorldMap_TexFlipBits(s8, s8);

void WorldMap_SetTexImageParam(Model *model, s32 texNo, s32 materialNo) {
    ModelTexture *texture;
    ModelMaterial *material;
    s32 sizeS, sizeT, repeatBits, flipBits;
    s32 color0Transparent;
    u32 vramAddr;

    if (texNo == -1) {
        *(volatile u32 *) REG_TEXIMAGE_PARAM_ADDR = 0;
        return;
    }
    texture  = model->textures + texNo;
    material = model->materials + materialNo;
    if (texture->useColor0 != 0) {
        color0Transparent = 0;
    } else {
        color0Transparent = 1;
    }
    vramAddr                                  = texture->vramAddr;
    flipBits                                  = WorldMap_TexFlipBits(material->wrapS, material->wrapT);
    repeatBits                                = WorldMap_TexRepeatBits(material->wrapS, material->wrapT);
    sizeT                                     = WorldMap_TexSizeTToGx(texture->height);
    sizeS                                     = WorldMap_TexSizeSToGx(texture->width);
    *(volatile u32 *) REG_TEXIMAGE_PARAM_ADDR = (WorldMap_TexFormatToGx(texture->format) << 0x1A) | (vramAddr >> 3) |
                                                (sizeS << 0x14) | (sizeT << 0x17) | (repeatBits << 0x10) | (flipBits << 0x12) |
                                                (color0Transparent << 0x1D);
}
