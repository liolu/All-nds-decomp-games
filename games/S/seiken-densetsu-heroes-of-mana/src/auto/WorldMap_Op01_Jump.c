#include "m2c.h"

s16 WorldMap_ReadScriptU16(M2C_UNK);                   /* extern */
extern void *data_ov111_020eccd8;

void WorldMap_Op01_Jump(void) {
    M2C_FIELD(data_ov111_020eccd8, s16 *, 0x50C) = WorldMap_ReadScriptU16(1);
}
