#include "m2c.h"

s32 func_020a0b2c(s32, void *);                     /* extern */
extern M2C_UNK data_020d61c0;

void func_02025dc4(void *arg0) {
    if (func_020a0b2c(M2C_FIELD(&data_020d61c0, s32 *, 8), arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 2);
    }
}
