#include "m2c.h"

M2C_UNK WorldMap_WriteScriptVar(s32, M2C_UNK);          /* extern */
s32 WorldMap_ReadScriptU16(M2C_UNK);                   /* extern */
extern void *data_ov111_020f1bd8;

void WorldMap_Op08_SetVarFalse(void) {
    WorldMap_WriteScriptVar(WorldMap_ReadScriptU16(1), 0);
    M2C_FIELD(data_ov111_020f1bd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bd8, u16 *, 0x50C) + 3);
}
