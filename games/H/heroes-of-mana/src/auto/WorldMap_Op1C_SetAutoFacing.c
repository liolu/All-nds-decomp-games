#include "m2c.h"
#include "ov111_state.h"
extern WorldMapScriptActor *sWorldMapScript;
extern int WorldMap_ReadScriptU16(int);
void WorldMap_Op1C_SetAutoFacing(void) {
    int actorNo                 = WorldMap_ReadScriptU16(2);
    WorldMapActor *actor        = &sWorldMapActors.units[actorNo];
    WorldMapScriptActor *script = sWorldMapScript;
    actor->unk_50E_2            = script->code[script->posSigned + 1];
    sWorldMapScript->posSigned += 4;
}
