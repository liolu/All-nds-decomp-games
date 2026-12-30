#include "m2c.h"

M2C_UNK WorldMap_WriteScriptVar(s32, s32);              /* extern */
s32 WorldMap_ReadScriptU16(M2C_UNK);                   /* extern */
s32 WorldMap_ReadScriptOperand(M2C_UNK);                   /* extern */
extern void *data_ov111_020f1bb8;

void WorldMap_Op11_ShiftRight(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = WorldMap_ReadScriptU16(1);
    temp_r4 = WorldMap_ReadScriptOperand(1);
    WorldMap_WriteScriptVar(temp_r5, temp_r4 >> WorldMap_ReadScriptOperand(3));
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) + 5);
}
