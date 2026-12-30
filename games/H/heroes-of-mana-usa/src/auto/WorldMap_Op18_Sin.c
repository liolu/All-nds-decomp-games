#include "m2c.h"

u16 WorldMap_ReadScriptOperand(s32);
s32 WorldMap_ReadScriptU16(s32);
void WorldMap_WriteScriptVar(s32, s16);
extern u8 data_02030644;
extern void *data_ov111_020f1bb8;

void WorldMap_Op18_Sin(void) {
    s32 r4;

    r4 = WorldMap_ReadScriptOperand(3);
    WorldMap_WriteScriptVar(WorldMap_ReadScriptU16(1), *(s16 *) (&data_02030644 + ((s32) (u16) r4 >> 4) * 4));
    *(u16 *) ((u8 *) data_ov111_020f1bb8 + 0x50C) += 5;
}
