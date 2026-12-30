#include "m2c.h"

M2C_UNK func_02009908();                   /* extern */
s32 func_02009948();                       /* extern */
extern M2C_UNK data_020fdd5a;

s32 func_0209a980(void) {
    s32 temp_r1;

    func_02009908(&data_020fdd5a);
    temp_r1 = func_02009948(&data_020fdd5a) - 0x20;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 3) >> 0x1C)) >> 4;
}
