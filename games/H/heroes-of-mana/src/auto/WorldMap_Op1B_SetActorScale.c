#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptOperand(s32);
extern M2C_UNK data_ov111_020ecad0;
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op1B_SetActorScale(void) {
    WorldMapScriptActor *actor;

    actor                                                             = sWorldMapScript;
    *(s32 *) ((u8 *) &data_ov111_020ecad0 + (actor->actorIndex << 6)) = WorldMap_ReadScriptOperand(1);
    actor->posSigned += 3;
}
