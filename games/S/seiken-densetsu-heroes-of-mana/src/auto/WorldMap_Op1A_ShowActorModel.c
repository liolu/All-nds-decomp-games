#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapModel sWorldMapModels[];
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op1A_ShowActorModel(void) {
    if (sWorldMapModels[WorldMap_ReadScriptOperand(1)].loaded != 0) {
        WorldMapScriptActor *c                         = sWorldMapScript;
        sWorldMapActorModels[c->actorIndex].modelIndex = WorldMap_ReadScriptOperand(1);
        sWorldMapActorModels[c->actorIndex].visible    = 1;
        sWorldMapActorModels[c->actorIndex].alpha      = 0;
        sWorldMapActorModels[c->actorIndex].fading     = 0;
        c->stateFlags |= 2;
    }
    sWorldMapScript->posSigned += 3;
}
