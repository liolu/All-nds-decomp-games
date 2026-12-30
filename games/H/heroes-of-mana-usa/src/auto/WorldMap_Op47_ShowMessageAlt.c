#include "m2c.h"
#include "ov111_state.h"
extern WorldMapMessageFlags sWorldMapMessageWindows;
extern WorldMapScriptActor *sWorldMapScript;
s16 WorldMap_ReadScriptOperand(s32);
void WorldMap_OpenMessage(s32, s32, s32, s32, s32, s32);
void WorldMap_Op47_ShowMessageAlt(void) {
    WorldMapScriptActor *g;
    if (sWorldMapMessageWindows.active != 0 || sWorldMapMessageWindows.subActive != 0) {
        sWorldMapScript->yield = 1;
        return;
    }
    g                                             = sWorldMapScript;
    g->threadWord_arr[g->currentThread].messageId = WorldMap_ReadScriptOperand(1);
    sWorldMapScript->threadWord_arr[sWorldMapScript->currentThread].screen =
        sWorldMapScript->code[sWorldMapScript->posSigned + 3];
    g = sWorldMapScript;
    WorldMap_OpenMessage(1, 1, WorldMap_ReadScriptOperand(1), 0, g->code[g->posSigned + 3], 1);
    sWorldMapScript->posSigned += 4;
}
