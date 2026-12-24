#include "m2c.h"

s32 func_02079470(M2C_UNK *, void *, M2C_UNK);      /* extern */
extern M2C_UNK data_020d6c80;

void func_020a4e00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = func_02079470(&data_020d6c80, arg0, 0x20);
}
