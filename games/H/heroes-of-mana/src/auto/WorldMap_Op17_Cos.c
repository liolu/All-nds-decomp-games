#include "m2c.h"

void WorldMap_WriteScriptVar(s32, s16);
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern s16 FX_SinCosTable_[];
extern u8 *sWorldMapScript;

void WorldMap_Op17_Cos(void) {
    s32 t = WorldMap_ReadScriptOperand(3);
    WorldMap_WriteScriptVar(WorldMap_ReadScriptU16(1), FX_SinCosTable_[(((u16) t) >> 4) * 2 + 1]);
    *(u16 *) (sWorldMapScript + 0x50C) += 5;
}
