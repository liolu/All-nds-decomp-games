#include "m2c.h"

extern void *data_020a87a4;

void func_02042e28(void) {
    M2C_FIELD(data_020a87a4, s32 *, 8) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 8) + 1);
    M2C_FIELD(data_020a87a4, s32 *, 0) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 0) | 0x10);
    if ((s32) M2C_FIELD(data_020a87a4, s32 *, 8) > 0xF423F) {
        M2C_FIELD(data_020a87a4, s32 *, 8) = 0xF423F;
    }
}
