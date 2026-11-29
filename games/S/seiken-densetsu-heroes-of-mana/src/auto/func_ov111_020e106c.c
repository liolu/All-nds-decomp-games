#include "m2c.h"

extern void *data_ov111_020eccd8;

void func_ov111_020e106c(void) {
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 3);
}
