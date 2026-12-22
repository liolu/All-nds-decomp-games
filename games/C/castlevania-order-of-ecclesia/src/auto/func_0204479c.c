#include "m2c.h"

s32 func_02044710();            /* extern */
extern M2C_UNK data_020ffc58;

s32 func_0204479c(M2C_UNK arg0, M2C_UNK arg1) {
    return (func_02044710(arg0, arg1, M2C_FIELD(&data_020ffc58, u8 *, 0x61)) >> 6) & 0xF;
}
