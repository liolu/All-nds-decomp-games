/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapPath sWorldMapPaths[];
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op35_StartActorPath(void) {
    s32 i;
    WorldMapPath *e;

    i                            = WorldMap_ReadScriptOperand(1);
    sWorldMapPaths[i].actorIndex = WorldMap_ReadScriptU16(3);
    sWorldMapPaths[i].duration   = WorldMap_ReadScriptOperand(5);
    e                            = &sWorldMapPaths[i];
    e->active                    = 1;
    e->started                   = 1;
    sWorldMapScript->posSigned += 7;
}
