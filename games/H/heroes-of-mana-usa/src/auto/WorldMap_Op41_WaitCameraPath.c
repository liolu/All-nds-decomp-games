#include "m2c.h"

extern M2C_UNK data_ov111_020f0278;
extern M2C_UNK data_ov111_020f1278;
extern void *data_ov111_020f1bb8;

void WorldMap_Op41_WaitCameraPath(void) {
    if ((((u32) (M2C_FIELD(&data_ov111_020f0278, s32 *, 0x8CC) << 0x1F) >> 0x1F) == 0) &&
        (((u32) (M2C_FIELD(&data_ov111_020f1278, s32 *, 0xEC) << 0x1F) >> 0x1F) == 0)) {
        M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) + 1);
        return;
    }
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50E) = (u16) ((M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50E) & ~1) | 1);
}
