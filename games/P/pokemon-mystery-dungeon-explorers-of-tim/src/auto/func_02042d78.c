#include "m2c.h"

extern void *data_020a87a4;

void func_02042d78(u32 arg0) {
    if (arg0 < 0x20U) {
        M2C_FIELD(data_020a87a4, s32 *, 0) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 0) | (1 << arg0));
        return;
    }
    M2C_FIELD(data_020a87a4, s32 *, 4) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 4) | (1 << (arg0 - 0x20)));
}
