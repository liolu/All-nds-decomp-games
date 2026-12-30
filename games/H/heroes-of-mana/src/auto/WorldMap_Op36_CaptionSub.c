#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

extern WorldMapScriptActor *sWorldMapScript;
extern WorldMapCaptionFlags sWorldMapCaptions;
void WorldMap_LoadCaption(s32, s32);
void WorldMap_HideCaption(s32);
void WorldMap_StartCaptionFade(s32, s32);
void WorldMap_UpdateCaptionFade(s32);

void WorldMap_Op36_CaptionSub(void) {
    switch (sWorldMapScript->code[sWorldMapScript->posSigned + 1]) {
        case 0:
            sWorldMapCaptions.subFlags &= ~0x2000;
            WorldMap_LoadCaption(1, 2);
            break;
        case 3:
            WorldMap_HideCaption(1);
            break;
        case 1:
            WorldMap_StartCaptionFade(1, 2);
            break;
        case 2:
            WorldMap_UpdateCaptionFade(1);
            break;
        case 4:
            sWorldMapCaptions.subFlags &= ~0x4000;
            *(volatile u16 *) REG_DB_BLDCNT_ADDR = 0;
            sWorldMapScript->posSigned += 2;
            break;
        case 0x80:
            sWorldMapCaptions.subFlags |= 0x2000;
            WorldMap_LoadCaption(1, 0);
            break;
        case 0x81:
            WorldMap_StartCaptionFade(1, 0);
            break;
        case 0x82:
            WorldMap_UpdateCaptionFade(1);
            break;
        case 0x83:
            sWorldMapCaptions.subFlags &= ~0x2000;
            sWorldMapScript->posSigned += 2;
            sWorldMapScript->yield = 1;
            break;
        case 0x84:
            sWorldMapCaptions.subFlags &= ~0x4000;
            *(volatile u16 *) REG_DB_BLDCNT_ADDR = 0;
            sWorldMapScript->posSigned += 2;
            break;
    }
}
