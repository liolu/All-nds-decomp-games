#include "m2c.h"

s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern void *data_020f0a38;

void func_0204f490(void *arg0) {
    data_020f0a38                = arg0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = func_0204bf08(5, 2, 1);
}
