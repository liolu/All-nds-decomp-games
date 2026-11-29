#include "m2c.h"

extern void *data_ov111_020f1bb8;

void func_ov111_020e5f4c(void) {
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) + 3);
}
