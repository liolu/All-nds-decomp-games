#include "m2c.h"

s32 WorldMap_ReadScriptOperand(s32);
extern s32 sWorldMapCamera[];
extern u8 *sWorldMapScript;

void WorldMap_Op4A_SetCamera(void) {
    s32 *p;

    p           = sWorldMapCamera;
    p[0x18 / 4] = WorldMap_ReadScriptOperand(1) << 10;
    p[0x20 / 4] = WorldMap_ReadScriptOperand(3) << 10;
    p[0x1C / 4] = WorldMap_ReadScriptOperand(5) << 10;
    p[0]        = WorldMap_ReadScriptOperand(7);
    p[1]        = WorldMap_ReadScriptOperand(9);
    p[2]        = WorldMap_ReadScriptOperand(0xB);
    *(u16 *) (sWorldMapScript + 0x500 + 0xC) += 0xD;
}
