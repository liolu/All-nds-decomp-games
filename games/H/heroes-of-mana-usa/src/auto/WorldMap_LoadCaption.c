/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptOperand(s32 kind);
s32 WorldMap_CreateCaptionText(s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
void *G2_GetBG2ScrPtr(void);
void *G2S_GetBG1ScrPtr(void);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
void G2x_SetBlendAlpha_(void *reg, s32 a, s32 b, s32 c, s32 d);
extern WorldMapCaption sWorldMapCaptions[];
extern WorldMapWork sWorldMapWork;
extern void *data_ov111_020eca68[];
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_LoadCaption(s32 captionNo, s32 blendPlane) {
    s32 textNo;
    WorldMapCaption *caption;

    textNo                                = WorldMap_ReadScriptOperand(2);
    caption                               = &sWorldMapCaptions[captionNo];
    sWorldMapCaptions[captionNo].unk_0_12 = WorldMap_ReadScriptOperand(4);
    if (captionNo == 0) {
        sWorldMapWork.objTileMain             = 0x160;
        sWorldMapCaptions[captionNo].textTile = WorldMap_CreateCaptionText(0, 0, textNo, 0, 0, caption->textSprites);
    } else {
        sWorldMapWork.objTileSub              = 0x100;
        sWorldMapCaptions[captionNo].textTile = WorldMap_CreateCaptionText(0, 0, textNo, 0, 1, caption->textSprites);
    }
    sWorldMapCaptions[captionNo].unk_0_11     = 1;
    sWorldMapCaptions[captionNo].frame        = 0;
    sWorldMapCaptions[captionNo].fadeDuration = WorldMap_ReadScriptOperand(6);
    sWorldMapCaptions[captionNo].duration     = sWorldMapCaptions[captionNo].fadeDuration;
    sWorldMapCaptions[captionNo].active       = 0;
    sWorldMapCaptions[captionNo].unk_0_14     = 1;
    if (captionNo == 0) {
        MIi_CpuCopy16(data_ov111_020eca68[caption->unk_0_12], G2_GetBG2ScrPtr(), 0x800);
        G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, blendPlane, 0x3f, 0x10, 0);
    } else {
        MIi_CpuCopy16(data_ov111_020eca68[caption->unk_0_12], G2S_GetBG1ScrPtr(), 0x800);
        G2x_SetBlendAlpha_((void *) REG_DB_BLDCNT_ADDR, blendPlane, 0x3f, 0x10, 0);
    }
    sWorldMapScript->posSigned += 8;
}
