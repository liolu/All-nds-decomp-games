#include "m2c.h"

M2C_UNK WorldMap_WriteScriptVar(s32, M2C_UNK);          /* extern */
s32 WorldMap_ReadScriptU16(M2C_UNK);                   /* extern */
extern void *data_ov111_020f1bb8;

void WorldMap_Op07_SetVarTrue(void) {
    WorldMap_WriteScriptVar(WorldMap_ReadScriptU16(1), 1);
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) + 3);
}
