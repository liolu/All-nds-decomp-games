#include "hwregs.h"
#include "m2c.h"

extern u8 sWorldMapCaptionFrames[];
extern u8 sWorldMapCaptions[];
extern u8 sWorldMapCaptionDurations[];
extern u8 *sWorldMapScript;
extern s32 WorldMap_ReadScriptOperand(s32 a);
extern void G2x_SetBlendAlpha_(u32 a, s32 b, s32 c, s32 d, s32 e);

void WorldMap_StartCaptionFade(s32 captionNo, s32 blendPlane) {
    u32 captionOffset;
    u32 bits;
    u8 *script;

    captionOffset                                     = captionNo * 0x90;
    *(u32 *) (sWorldMapCaptionFrames + captionOffset) = 0;
    bits                                              = WorldMap_ReadScriptOperand(2);
    bits = (*(u32 *) (sWorldMapCaptions + captionOffset) & 0x80007fff) | ((bits << 16) >> 1);
    *(volatile u32 *) (sWorldMapCaptions + captionOffset)         = bits;
    *(volatile u32 *) (sWorldMapCaptionDurations + captionOffset) = (bits << 1) >> 16;
    *(volatile u32 *) (sWorldMapCaptions + captionOffset) |= 0x4400;
    if (captionNo == 0) {
        G2x_SetBlendAlpha_(REG_BLDCNT_ADDR, blendPlane, 0x3f, 0x10, 0);
    } else {
        G2x_SetBlendAlpha_(REG_DB_BLDCNT_ADDR, blendPlane, 0x3f, 0x10, 0);
    }
    script = sWorldMapScript;
    *(u16 *) (script + 0x500 + 0xc) += 4;
}
