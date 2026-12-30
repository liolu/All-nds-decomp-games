/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u32 texAddr;
    u16 paletteNo;
    u16 width;
    u16 height;
    s16 offsetX;
    s16 offsetY;
    s16 texSizeS;
    s16 texSizeT;
    u16 pad;
} StillImage;

typedef struct {
    u8 pad0[0xc];
    s32 paletteAddr;
    u32 pad1;
    StillImage *images;
} StillImageSet;

extern s16 FX_SinCosTable_[];
extern DeathCheckData sDeathCheckFuncs;

void G3_RotX(s32 a, s32 b);
void G3_RotY(s32 a, s32 b);
void Set3DDefaultMaterial(s32 a, s32 b);
s32 GetType_TexSizeT(s32 a);
s32 GetType_TexSizeS(s32 a);
void MakeTexCoordXYsize(s32 a, u16 b, u16 c);

static inline void Vtx2(s16 x, s16 y) {
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) x;
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) y;
}

void PutNoneAnimeTex(StillImageSet *set, s32 imageNo, s32 x, s32 y, s32 z, s32 effect) {
    StillImage *image;
    StillImage *images;
    s32 off;
    s32 angle;
    s32 pitch;
    u32 texAddr;
    s32 sizeT;
    s32 cosIndex;
    u16 ux;
    u16 uy;
    u16 angle16;

    images                               = set->images;
    *(volatile u32 *) REG_MTX_PUSH_ADDR  = 0;
    *(volatile u32 *) REG_MTX_TRANS_ADDR = x;
    *(volatile u32 *) REG_MTX_TRANS_ADDR = y;
    *(volatile u32 *) REG_MTX_TRANS_ADDR = z;
    angle                                = (-gBattle->cameraYaw) << 16;
    angle16                              = angle / 1200;
    image                                = &images[imageNo];
    angle                                = (angle16 >> 4) * 2;
    cosIndex                             = angle + 1;
    G3_RotY(FX_SinCosTable_[angle], FX_SinCosTable_[cosIndex]);
    pitch    = -gBattle->cameraPitch;
    angle    = pitch << 16;
    angle16  = angle / 1200;
    angle    = (angle16 >> 4) * 2;
    cosIndex = angle + 1;
    G3_RotX(FX_SinCosTable_[angle], FX_SinCosTable_[cosIndex]);
    *(volatile u32 *) REG_MTX_SCALE_ADDR = 0x20AA;
    *(volatile u32 *) REG_MTX_SCALE_ADDR = 0x20AA;
    *(volatile u32 *) REG_MTX_SCALE_ADDR = 0x20AA;
    Set3DDefaultMaterial(0, 0);
    texAddr = images[imageNo].texAddr;
    sizeT   = GetType_TexSizeT(image->texSizeT);
    *(volatile u32 *) REG_TEXIMAGE_PARAM_ADDR =
        (texAddr >> 3) | 0x4C000000 | (GetType_TexSizeS(image->texSizeS) << 20) | (sizeT << 23) | 0x20000000;
    *(volatile u32 *) REG_TEXPLTT_BASE_ADDR = (u32) (set->paletteAddr + (image->paletteNo << 5)) >> 4;
    if (effect != 0 && !gBattle->eventRunning) {
        *(volatile u32 *) REG_POLYGON_ATTR_ADDR = 0x011F88E1;
    } else {
        *(volatile u32 *) REG_POLYGON_ATTR_ADDR = 0x011F88C1;
    }
    *(volatile u32 *) REG_BEGIN_VTXS_ADDR = 1;
    MakeTexCoordXYsize(0, image->width, image->height);
    *(volatile u32 *) REG_COLOR_ADDR = 0x7FFF;
    Vtx2(((u32) image->width >> 1) * (sDeathCheckFuncs.texSizes[0] << 9) + ((image->offsetX << 9) / 2),
         ((u32) image->height >> 1) * (sDeathCheckFuncs.texSizes[1] << 9) + ((image->offsetY * 0x232) / 2));
    MakeTexCoordXYsize(1, image->width, image->height);
    Vtx2(((u32) image->width >> 1) * (sDeathCheckFuncs.texSizes[2] << 9) + ((image->offsetX << 9) / 2),
         ((u32) image->height >> 1) * (sDeathCheckFuncs.texSizes[3] << 9) + ((image->offsetY * 0x232) / 2));
    MakeTexCoordXYsize(2, image->width, image->height);
    Vtx2(((u32) image->width >> 1) * (sDeathCheckFuncs.texSizes[4] << 9) + ((image->offsetX << 9) / 2),
         ((u32) image->height >> 1) * (sDeathCheckFuncs.texSizes[5] << 9) + ((image->offsetY * 0x232) / 2));
    MakeTexCoordXYsize(3, image->width, image->height);
    Vtx2(((u32) image->width >> 1) * (sDeathCheckFuncs.texSizes[6] << 9) + ((image->offsetX << 9) / 2),
         ((u32) image->height >> 1) * (sDeathCheckFuncs.texSizes[7] << 9) + ((image->offsetY * 0x232) / 2));
    *(volatile u32 *) REG_END_VTXS_ADDR = 0;
    *(volatile u32 *) REG_MTX_POP_ADDR  = 1;
}
