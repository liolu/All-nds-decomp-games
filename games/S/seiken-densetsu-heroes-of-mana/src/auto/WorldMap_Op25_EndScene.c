#include "m2c.h"

extern M2C_UNK data_ov111_020e7774;
extern void *data_ov111_020eccd8;

void WorldMap_Op25_EndScene(void) {
    M2C_FIELD(&data_ov111_020e7774, s32 *, 0x410) = (s32) (M2C_FIELD(&data_ov111_020e7774, s32 *, 0x410) | 0x100000);
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50E)  = (u16) ((M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50E) & ~1) | 1);
}
