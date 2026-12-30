#include "m2c.h"

s32 WorldMap_ReadScriptU16(M2C_UNK);                   /* extern */
M2C_UNK WorldMap_ClearCameraFollow();                      /* extern */
extern M2C_UNK data_ov111_020ec4c0;
extern void *data_ov111_020eccd8;

void WorldMap_Op1D_CameraFollowActor(void) {
    s32 temp_r1;

    WorldMap_ClearCameraFollow();
    temp_r1                          = (WorldMap_ReadScriptU16(1) * 0x510) + M2C_FIELD(&data_ov111_020ec4c0, s32 *, 4);
    M2C_FIELD(temp_r1, u16 *, 0x50E) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x50E) | 8);
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 3);
}
