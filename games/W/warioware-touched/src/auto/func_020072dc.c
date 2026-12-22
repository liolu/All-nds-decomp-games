/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02114740;

void func_020072dc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_lr;

    temp_lr = M2C_FIELD(arg0, s32 *, 0x44);
    if (arg1 != 1) {
        M2C_FIELD(&data_02114740, s32 *, 0x44) = (s32) ((temp_lr & ~0xF0000) | (arg1 << 0x10));
        return;
    }
    M2C_FIELD(&data_02114740, s32 *, 0x44) = (s32) (arg2 | ((temp_lr & 0xFFF0FFF0) | (arg1 << 0x10)) | (arg3 * 8));
}
