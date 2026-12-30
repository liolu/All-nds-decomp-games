#include "m2c.h"

M2C_UNK WorldMap_LoadModelAnimFile(s32, void *);           /* extern */
M2C_UNK WorldMap_LoadModelFile(s32, void *);           /* extern */
s32 WorldMap_ReadScriptOperand(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov111_020e74f4;
extern void *data_ov111_020eccd8;

void WorldMap_Op19_LoadModel(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = WorldMap_ReadScriptOperand(1);
    temp_r6 = WorldMap_ReadScriptOperand(5);
    temp_r4 = temp_r5 * 0x50;
    WorldMap_LoadModelFile(WorldMap_ReadScriptOperand(3), (u8 *) &data_ov111_020e74f4 + temp_r4);
    if (temp_r6 != -1) {
        WorldMap_LoadModelAnimFile(temp_r6, (u8 *) &data_ov111_020e74f4 + temp_r4);
    }
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 7);
}
