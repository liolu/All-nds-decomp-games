#include "m2c.h"

s16 func_ov111_020e0e60(M2C_UNK);                   /* extern */
extern void *data_ov111_020eccd8;

void func_ov111_020e0f38(void) {
    M2C_FIELD(data_ov111_020eccd8, s16 *, 0x50C) = func_ov111_020e0e60(1);
}
