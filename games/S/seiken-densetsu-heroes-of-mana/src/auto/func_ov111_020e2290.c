#include "m2c.h"

s32 func_ov111_020e0e98(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov111_020eb398;
extern M2C_UNK data_ov111_020ec398;
extern void *data_ov111_020eccd8;

void func_ov111_020e2290(void) {
    M2C_FIELD(&data_ov111_020eb398, s32 *, 0x8DC) = 0;
    M2C_FIELD(&data_ov111_020eb398, s32 *, 0x8D8) = func_ov111_020e0e98(1);
    M2C_FIELD(&data_ov111_020eb398, s32 *, 0x8CC) = (s32) ((M2C_FIELD(&data_ov111_020eb398, s32 *, 0x8CC) & ~1) | 3);
    M2C_FIELD(&data_ov111_020ec398, s32 *, 0xFC)  = 0;
    M2C_FIELD(&data_ov111_020ec398, s32 *, 0xF8)  = func_ov111_020e0e98(1);
    M2C_FIELD(&data_ov111_020ec398, s32 *, 0xEC)  = (s32) ((M2C_FIELD(&data_ov111_020ec398, s32 *, 0xEC) & ~1) | 3);
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C)  = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 3);
}
