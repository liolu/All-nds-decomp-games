#include "m2c.h"

extern void *data_020a87a4;

void func_02042edc(void) {
    M2C_FIELD(data_020a87a4, s32 *, 0x10) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 0x10) + 1);
    if ((s32) M2C_FIELD(data_020a87a4, s32 *, 0x10) > 0xF423F) {
        M2C_FIELD(data_020a87a4, s32 *, 0x10) = 0xF423F;
    }
    M2C_FIELD(data_020a87a4, s32 *, 0) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 0) | 0x100);
}
