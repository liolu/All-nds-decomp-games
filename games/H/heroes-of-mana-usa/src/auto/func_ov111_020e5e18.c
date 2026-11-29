#include "m2c.h"

s16 func_ov111_020e5d40(M2C_UNK);                   /* extern */
extern void *data_ov111_020f1bb8;

void func_ov111_020e5e18(void) {
    M2C_FIELD(data_ov111_020f1bb8, s16 *, 0x50C) = func_ov111_020e5d40(1);
}
