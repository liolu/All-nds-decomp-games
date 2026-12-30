#include "m2c.h"

M2C_UNK func_020098f8();                   /* extern */
s32 func_02009938();                       /* extern */
extern M2C_UNK data_020fdc9a;

s32 func_0209c420(void) {
    s32 temp_r1;

    func_020098f8(&data_020fdc9a);
    temp_r1 = func_02009938(&data_020fdc9a) - 0x20;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 3) >> 0x1C)) >> 4;
}
