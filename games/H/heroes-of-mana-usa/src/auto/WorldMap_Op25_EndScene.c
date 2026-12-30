#include "m2c.h"

extern M2C_UNK data_ov111_020ec654;
extern void *data_ov111_020f1bb8;

void WorldMap_Op25_EndScene(void) {
    M2C_FIELD(&data_ov111_020ec654, s32 *, 0x410) = (s32) (M2C_FIELD(&data_ov111_020ec654, s32 *, 0x410) | 0x100000);
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50E)  = (u16) ((M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50E) & ~1) | 1);
}
