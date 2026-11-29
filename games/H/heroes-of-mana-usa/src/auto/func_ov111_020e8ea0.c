#include "m2c.h"

s32 func_ov111_020e5d78(M2C_UNK);                   /* extern */
extern s32 data_ov111_020f137c;
extern s32 data_ov111_020f1384;
extern void *data_ov111_020f1bb8;

void func_ov111_020e8ea0(void) {
    data_ov111_020f137c                          = func_ov111_020e5d78(1);
    data_ov111_020f1384                          = func_ov111_020e5d78(3);
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) + 5);
}
