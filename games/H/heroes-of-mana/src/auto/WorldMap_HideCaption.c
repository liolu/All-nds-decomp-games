#include "m2c.h"
#include "ov111_state.h"

s32 G2_GetBG2ScrPtr();
s32 MIi_CpuClearFast(s32, s32, s32);
s32 G2S_GetBG1ScrPtr();
extern M2C_UNK sWorldMapCaptions;
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_HideCaption(s32 screenNo) {
    s32 offset;

    if (screenNo == 0) {
        MIi_CpuClearFast(0, G2_GetBG2ScrPtr(), 0x800);
    } else {
        MIi_CpuClearFast(0, G2S_GetBG1ScrPtr(), 0x800);
    }
    offset = screenNo * 0x90;
    *(s32 *) ((u8 *) &sWorldMapCaptions + offset) &= ~0x800;
    sWorldMapScript->posSigned  = (u16) (sWorldMapScript->posSigned + 2);
    sWorldMapScript->stateFlags = (u16) ((sWorldMapScript->stateFlags & ~1) | 1);
}
