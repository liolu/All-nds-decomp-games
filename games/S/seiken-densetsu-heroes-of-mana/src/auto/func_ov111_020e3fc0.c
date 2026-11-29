#include "m2c.h"

s32 func_ov111_020e0e98(M2C_UNK);                   /* extern */
extern s32 data_ov111_020ec49c;
extern s32 data_ov111_020ec4a4;
extern void *data_ov111_020eccd8;

void func_ov111_020e3fc0(void) {
    data_ov111_020ec49c                          = func_ov111_020e0e98(1);
    data_ov111_020ec4a4                          = func_ov111_020e0e98(3);
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 5);
}
