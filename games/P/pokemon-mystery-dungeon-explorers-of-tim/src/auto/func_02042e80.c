#include "m2c.h"

extern void *data_020a87a4;

void func_02042e80(void) {
    M2C_FIELD(data_020a87a4, s32 *, 0xC) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 0xC) + 1);
    if ((s32) M2C_FIELD(data_020a87a4, s32 *, 0xC) > 0xF423F) {
        M2C_FIELD(data_020a87a4, s32 *, 0xC) = 0xF423F;
    }
    M2C_FIELD(data_020a87a4, s32 *, 0) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 0) | 0x40);
}
