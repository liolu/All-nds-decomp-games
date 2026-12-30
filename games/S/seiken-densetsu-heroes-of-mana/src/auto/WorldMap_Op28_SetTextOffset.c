#include "m2c.h"

s32 WorldMap_ReadScriptOperand(M2C_UNK);                   /* extern */
extern s32 data_ov111_020ec49c;
extern s32 data_ov111_020ec4a4;
extern void *data_ov111_020eccd8;

void WorldMap_Op28_SetTextOffset(void) {
    data_ov111_020ec49c                          = WorldMap_ReadScriptOperand(1);
    data_ov111_020ec4a4                          = WorldMap_ReadScriptOperand(3);
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 5);
}
