#include "m2c.h"

extern M2C_UNK data_ov111_020ec654;
extern void *data_ov111_020f1bb8;

void WorldMap_Op49_WaitContinue(void) {
    if (((u32) (M2C_FIELD(&data_ov111_020ec654, s32 *, 0x410) << 0xA) >> 0x1F) != 0) {
        M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) + 1);
    }
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50E) = (u16) ((M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50E) & ~1) | 1);
}
