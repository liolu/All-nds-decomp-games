#include "m2c.h"

extern M2C_UNK data_020b8e80;

void func_0203f1cc(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_020b8e80, s32 *, 0x20) - 9) > 1U) {
        M2C_FIELD(&data_020b8e80, s32 *, 0x28) = arg0;
    }
}
