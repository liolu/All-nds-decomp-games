/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
s32 GetType_TexFlip(s8, s8);
s32 GetType_TexRepeat(s8, s8);
s32 GetType_TexSizeS(s16);
s32 GetType_TexSizeT(s16);
extern ModelData *gCurModelData;
typedef enum {
    PL_TRNS = 0,
    PL_USE  = 1
} Color0Mode;

void SetImage(s32 textureNo, s32 materialNo) {
    TexInfo *textures;
    TexInfo *texture;
    TexFrame *frame;
    Color0Mode color0Mode;
    u32 texAddr;
    s32 flip;
    s32 repeat;
    s32 sizeT;
    if (textureNo == -1) {
        *(u32 *) REG_TEXIMAGE_PARAM_ADDR = 0;
    } else {
        textures   = gCurModelData->textures;
        frame      = gCurModelData->texFrames + materialNo;
        texture    = textures + textureNo;
        color0Mode = (texture->color0Transparent != 0) ? PL_TRNS : PL_USE;
        if (textureNo != 0) {
            texAddr = texture->texOffset + textures->texOffset;
        } else {
            texAddr = texture->texOffset;
        }
        flip                             = GetType_TexFlip(frame->flipS, frame->flipT);
        repeat                           = GetType_TexRepeat(frame->flipS, frame->flipT);
        sizeT                            = GetType_TexSizeT(texture->height);
        *(u32 *) REG_TEXIMAGE_PARAM_ADDR = (texAddr >> 3) | (texture->format << 26) |
                                           (GetType_TexSizeS(texture->width) << 20) | (sizeT << 23) | (repeat << 16) |
                                           (flip << 18) | (color0Mode << 29);
    }
}
