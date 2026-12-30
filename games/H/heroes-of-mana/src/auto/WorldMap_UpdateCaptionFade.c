#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

typedef volatile u16 vu16;

s32 _s32_div_f(s32, s32);
extern WorldMapCaption sWorldMapCaptions[];
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_UpdateCaptionFade(s32 screenNo) {
    s32 a;
    s32 t;
    s32 u;
    if (sWorldMapCaptions[screenNo].active != 0) {
        a = sWorldMapCaptions[screenNo].frame;
    } else {
        a = sWorldMapCaptions[screenNo].duration - sWorldMapCaptions[screenNo].frame;
    }
    t = _s32_div_f(a * 16, sWorldMapCaptions[screenNo].duration);
    u = 16 - t;
    if (screenNo == 0) {
        *(vu16 *) REG_BLDALPHA_ADDR = u | (t << 8);
    } else {
        *(vu16 *) REG_DB_BLDALPHA_ADDR = u | (t << 8);
    }
    if (++sWorldMapCaptions[screenNo].frame >= sWorldMapCaptions[screenNo].duration) {
        sWorldMapScript->posSigned += 2;
    }
    sWorldMapScript->stateFlags = (sWorldMapScript->stateFlags & ~1) | 1;
}
