#include "m2c.h"

M2C_UNK Stop_SoundEffect(s32, s32);              /* extern */
s32 WorldMap_ReadScriptOperand(M2C_UNK);                   /* extern */
extern void *data_ov111_020f1bb8;

void WorldMap_Op51_StopSound(void) {
    s32 temp_r4;

    temp_r4 = WorldMap_ReadScriptOperand(1);
    Stop_SoundEffect(temp_r4, WorldMap_ReadScriptOperand(3));
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) + 5);
}
