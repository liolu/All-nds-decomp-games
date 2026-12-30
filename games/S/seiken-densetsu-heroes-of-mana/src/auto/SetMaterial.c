/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
#include "ov000.h"
#include "ov003.h"

typedef struct {
    u32 diffuseAmbient;
    u32 specularEmission;
} MaterialColorRegs;

s32 SetPolygonAttributeForGame(u16, s32, s32);
void Set3DDefaultShininessTable(void);
void SetImage();
void SetPalette(s16, s16);
s32 TexAnimeMove(void *, s32);

s32 SetMaterial(s32 materialNo, s32 param) {
    s8 alpha;
    s32 blendMode;
    s32 polygonMode;
    Ov003Material *material;
    s32 red;
    s32 green;
    s32 blue;
    s32 animated;

    material = &gCurModelData->materials[materialNo];
    if (material->alphaMode == 0 && material->alphaAlt == 0) {
        return 0;
    }
    if (material->alphaMode == 1) {
        alpha = 0;
    } else {
        alpha = material->alphaAlt;
    }
    if (gBattle->flag7a8_1 != 0) {
        alpha = 0;
    }
    if (gCurModel->alphaFunc != 0) {
        alpha = sAlphaFuncs[gCurModel->alphaFunc](param, alpha);
        if (alpha == -1) {
            return 0;
        }
    }
    polygonMode = material->polyMode;
    if (material->blend == 1) {
        blendMode = 1;
    } else {
        blendMode = 0;
    }
    if (gBattle->flag7a8_2 != 0) {
        polygonMode = 3;
    }
    if (gCurModel->u.x.low4 != 0) {
        u32 time  = gBattle->w464;
        blendMode = 1;
        if (time & 0x20) {
            blue = ((time >> 2) & 7) + 0x18;
        } else {
            blue = 0x1F - ((time >> 2) & 7);
        }
        green = blue;
        red   = blue;
        if (gCurModel->u.y.b1 != 0) {
            green = material->color[1];
            blue  = material->color[2];
        }
        if (gCurModel->u.y.b2 != 0) {
            red  = material->color[0];
            blue = material->color[2];
        }
        if (gCurModel->u.y.b3 != 0) {
            red   = material->color[0];
            green = material->color[1];
        }
        ((volatile MaterialColorRegs *) REG_DIF_AMB_ADDR)->diffuseAmbient = (u16) (red | (green << 5) | (blue << 10)) | 0x8000;
        ((volatile MaterialColorRegs *) REG_DIF_AMB_ADDR)->specularEmission = 0;
        Set3DDefaultShininessTable();
    } else {
        u16 ambient = material->color[3] | (material->color[4] << 5) | (material->color[5] << 10);
        u16 diffuse = material->color[0] | (material->color[1] << 5) | (material->color[2] << 10);
        ((volatile MaterialColorRegs *) REG_DIF_AMB_ADDR)->diffuseAmbient = diffuse | (ambient << 16) | 0x8000;
        ((volatile MaterialColorRegs *) REG_DIF_AMB_ADDR)->specularEmission =
            (u16) (material->color[6] | (material->color[7] << 5) | (material->color[8] << 10));
    }
    SetPolygonAttributeForGame(blendMode, polygonMode, alpha);
    if (material->pal >= 0) {
        animated = 0;
        if (gCurModelData->texAnime != NULL) {
            animated = TexAnimeMove(gCurModelData->texAnime, materialNo);
        }
        if (animated == 0) {
            SetImage(material->img, materialNo);
            SetPalette(material->img, material->pal);
        }
    } else {
        SetImage(-1, 0);
    }
    return 1;
}
