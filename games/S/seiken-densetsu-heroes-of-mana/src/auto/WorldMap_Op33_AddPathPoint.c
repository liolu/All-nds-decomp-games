#include "m2c.h"
#include "ov111_state.h"

s64 _dflt(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_SetSplinePoint(s32, s64, s64, s64, s32);
extern WorldMapScriptActor *sWorldMapScript;
extern s32 sWorldMapPathKeyCounts[];

void WorldMap_Op33_AddPathPoint(void) {
    s32 pathNo;
    s32 rawX;
    s32 rawY;
    s32 rawZ;
    s64 x;
    s64 y;
    s64 z;
    pathNo = WorldMap_ReadScriptOperand(1);
    WorldMap_ReadScriptOperand(3);
    WorldMap_ReadScriptOperand(5);
    WorldMap_ReadScriptOperand(7);
    rawX = WorldMap_ReadScriptOperand(3);
    rawY = WorldMap_ReadScriptOperand(7);
    rawZ = WorldMap_ReadScriptOperand(5);
    x    = _dflt(rawX << 10);
    y    = _dflt(rawY << 10);
    z    = _dflt(rawZ << 10);
    WorldMap_SetSplinePoint(pathNo, x, y, z, sWorldMapPathKeyCounts[pathNo]);
    sWorldMapPathKeyCounts[pathNo] += 1;
    sWorldMapScript->posSigned += 9;
}
