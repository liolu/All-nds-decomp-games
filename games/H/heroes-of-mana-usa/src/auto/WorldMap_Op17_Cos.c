#include "m2c.h"

void WorldMap_WriteScriptVar(s32, s16);
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern s16 data_02030644[];
extern u8 *data_ov111_020f1bb8;

void WorldMap_Op17_Cos(void) {
    s32 t = WorldMap_ReadScriptOperand(3);
    WorldMap_WriteScriptVar(WorldMap_ReadScriptU16(1), data_02030644[(((u16) t) >> 4) * 2 + 1]);
    *(u16 *) (data_ov111_020f1bb8 + 0x50C) += 5;
}
