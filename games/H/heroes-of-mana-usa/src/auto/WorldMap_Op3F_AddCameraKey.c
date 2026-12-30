#include "m2c.h"
#include "ov111_state.h"
extern WorldMapScriptPtr sWorldMapScript;
s64 _dflt(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_SetSplinePoint(s32, s64, s64, s64, s32);
void WorldMap_Op3F_AddCameraKey(void) {
    s32 rawX, rawY, rawZ;
    s64 x, y, z;
    WorldMap_ReadScriptOperand(1);
    rawX = WorldMap_ReadScriptOperand(1);
    rawY = WorldMap_ReadScriptOperand(5);
    rawZ = WorldMap_ReadScriptOperand(3);
    x    = _dflt(rawX << 10);
    y    = _dflt(rawY << 10);
    z    = _dflt(rawZ << 10);
    WorldMap_SetSplinePoint(6, x, y, z, sWorldMapScript.targetKeyCount);
    rawX = WorldMap_ReadScriptOperand(7);
    rawY = WorldMap_ReadScriptOperand(9);
    rawZ = WorldMap_ReadScriptOperand(0xB);
    x    = _dflt(rawX);
    y    = _dflt(rawY);
    WorldMap_SetSplinePoint(7, x, y, _dflt(rawZ), sWorldMapScript.posKeyCount);
    sWorldMapScript.targetKeyCount += 1;
    sWorldMapScript.posKeyCount += 1;
    *(u16 *) ((u8 *) ((void *) sWorldMapScript.actor) + 0x50C) += 0xD;
}
