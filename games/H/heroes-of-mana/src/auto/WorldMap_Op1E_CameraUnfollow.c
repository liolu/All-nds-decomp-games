#include "m2c.h"

M2C_UNK WorldMap_ClearCameraFollow();                      /* extern */
extern void *data_ov111_020f1bd8;

void WorldMap_Op1E_CameraUnfollow(void) {
    WorldMap_ClearCameraFollow();
    M2C_FIELD(data_ov111_020f1bd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bd8, u16 *, 0x50C) + 1);
}
