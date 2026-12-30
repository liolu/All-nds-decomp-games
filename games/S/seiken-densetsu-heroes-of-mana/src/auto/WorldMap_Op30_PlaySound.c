#include "m2c.h"

M2C_UNK Sound_PlaySe();                            /* extern */
M2C_UNK WorldMap_ReadScriptOperand(M2C_UNK);               /* extern */
extern void *data_ov111_020eccd8;

void WorldMap_Op30_PlaySound(void) {
    WorldMap_ReadScriptOperand(1);
    Sound_PlaySe();
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 3);
}
