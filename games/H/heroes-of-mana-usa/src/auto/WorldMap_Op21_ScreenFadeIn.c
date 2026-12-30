/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

s16 WorldMap_ReadScriptOperand(s32);
void GXx_SetMasterBrightness_(volatile u16 *reg, s32 v);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op21_ScreenFadeIn(void) {
    WorldMapScriptActor *w = sWorldMapScript;

    if (w->code[w->posSigned + 1] == 0) {
        w->threadFades[w->currentThread].duration = WorldMap_ReadScriptOperand(2);
        sWorldMapScript->threadFades[sWorldMapScript->currentThread].frame =
            sWorldMapScript->threadFades[sWorldMapScript->currentThread].duration;
        sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness = -0x10;
        sWorldMapScript->posSigned += 4;
        return;
    }
    w->threadFades[w->currentThread].duration--;
    if (sWorldMapScript->threadFades[sWorldMapScript->currentThread].duration == 0) {
        sWorldMapScript->threadFades[sWorldMapScript->currentThread].duration =
            sWorldMapScript->threadFades[sWorldMapScript->currentThread].frame;
        sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness++;
        GXx_SetMasterBrightness_((volatile u16 *) REG_MASTER_BRIGHT_ADDR,
                                 sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness);
        GXx_SetMasterBrightness_((volatile u16 *) REG_DB_MASTER_BRIGHT_ADDR,
                                 sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness);
        *(volatile u16 *) REG_BLDCNT_ADDR    = 0;
        *(volatile u16 *) REG_DB_BLDCNT_ADDR = 0;
        if (sWorldMapScript->threadFades[sWorldMapScript->currentThread].brightness >= 0) {
            sWorldMapScript->posSigned += 2;
        }
    }
    sWorldMapScript->yield = 1;
}
