#include "m2c.h"

extern s32 *data_027e0058;

void func_020d0428(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 temp_lr;

    temp_lr = *data_027e0058;
    M2C_FIELD(((arg0 * 0x508) + temp_lr + (arg1 + M2C_FIELD((temp_lr + (arg2 * 2)), u16 *, 0x3758))), s8 *, 0x37F8) = arg3;
}
