#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

void GXx_SetMasterBrightness_(s32, s16);
s16 WorldMap_ReadScriptOperand(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op22_ScreenFadeOut(void) {
    WorldMapScriptActor *g;

    g = sWorldMapScript;
    if (g->code[g->posSigned + 1] == 0) {
        g->threadFades[g->currentThread].duration = WorldMap_ReadScriptOperand(2);
        sWorldMapScript->threadFades[sWorldMapScript->currentThread].frame =
            sWorldMapScript->threadFades[sWorldMapScript->currentThread].duration;
        sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness = 0;
        sWorldMapScript->posSigned += 4;
        return;
    }
    g->threadFades[g->currentThread].duration -= 1;
    if (sWorldMapScript->threadFades[sWorldMapScript->currentThread].duration == 0) {
        sWorldMapScript->threadFades[sWorldMapScript->currentThread].duration =
            sWorldMapScript->threadFades[sWorldMapScript->currentThread].frame;
        sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness -= 1;
        GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR,
                                 sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness);
        GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR,
                                 sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness);
        *(volatile u16 *) REG_BLDCNT_ADDR    = 0;
        *(volatile u16 *) REG_DB_BLDCNT_ADDR = 0;
        if (sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness <= -0x10) {
            sWorldMapScript->posSigned += 2;
        }
    }
    sWorldMapScript->yield = 1;
}
