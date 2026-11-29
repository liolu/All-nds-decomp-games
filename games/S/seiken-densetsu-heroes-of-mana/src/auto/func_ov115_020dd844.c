#include "m2c.h"

extern M2C_UNK data_ov115_020e4af4;

void func_ov115_020dd844(void) {
    M2C_FIELD(&data_ov115_020e4af4, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov115_020e4af4, s32 *, 4) * M2C_FIELD(&data_ov115_020e4af4, s32 *, 0)) +
               M2C_FIELD(&data_ov115_020e4af4, s32 *, 8));
}
