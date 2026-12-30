#include "m2c.h"

s32 WorldMap_ReadScriptOperand(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov111_020ecab0;
extern void *data_ov111_020f1bb8;

void WorldMap_Op1B_SetActorScale(void) {
    void *temp_r4;

    temp_r4                                                                         = data_ov111_020f1bb8;
    *(s32 *) ((u8 *) &data_ov111_020ecab0 + (M2C_FIELD(temp_r4, u16 *, 0x20) << 6)) = WorldMap_ReadScriptOperand(1);
    M2C_FIELD(temp_r4, u16 *, 0x50C) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x50C) + 3);
}
