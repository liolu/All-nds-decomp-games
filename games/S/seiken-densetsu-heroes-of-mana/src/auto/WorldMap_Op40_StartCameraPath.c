#include "m2c.h"

s32 WorldMap_ReadScriptOperand(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov111_020eb398;
extern M2C_UNK data_ov111_020ec398;
extern void *data_ov111_020eccd8;

void WorldMap_Op40_StartCameraPath(void) {
    M2C_FIELD(&data_ov111_020eb398, s32 *, 0x8DC) = 0;
    M2C_FIELD(&data_ov111_020eb398, s32 *, 0x8D8) = WorldMap_ReadScriptOperand(1);
    M2C_FIELD(&data_ov111_020eb398, s32 *, 0x8CC) = (s32) ((M2C_FIELD(&data_ov111_020eb398, s32 *, 0x8CC) & ~1) | 3);
    M2C_FIELD(&data_ov111_020ec398, s32 *, 0xFC)  = 0;
    M2C_FIELD(&data_ov111_020ec398, s32 *, 0xF8)  = WorldMap_ReadScriptOperand(1);
    M2C_FIELD(&data_ov111_020ec398, s32 *, 0xEC)  = (s32) ((M2C_FIELD(&data_ov111_020ec398, s32 *, 0xEC) & ~1) | 3);
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C)  = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 3);
}
