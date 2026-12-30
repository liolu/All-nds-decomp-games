#include "m2c.h"

s32 WorldMap_ReadScriptU16(M2C_UNK);                   /* extern */
s32 WorldMap_ReadScriptOperand(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov111_020ec4c0;
extern void *data_ov111_020eccd8;

void WorldMap_Op15_SetActorY(void) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4                                                                    = WorldMap_ReadScriptU16(1) * 0x510;
    M2C_FIELD((M2C_FIELD(&data_ov111_020ec4c0, s32 *, 4) + temp_r4), s32 *, 4) = (s32) (WorldMap_ReadScriptOperand(3) << 0xA);
    temp_r2                                      = M2C_FIELD(&data_ov111_020ec4c0, s32 *, 4) + temp_r4;
    M2C_FIELD(temp_r2, s32 *, 0x10)              = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 5);
}
