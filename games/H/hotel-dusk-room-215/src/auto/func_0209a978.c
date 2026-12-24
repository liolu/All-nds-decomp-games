#include "m2c.h"

M2C_UNK func_02009920();                   /* extern */
s32 func_02009960();                       /* extern */
extern M2C_UNK data_020fd85a;

s32 func_0209a978(void) {
    s32 temp_r1;

    func_02009920(&data_020fd85a);
    temp_r1 = func_02009960(&data_020fd85a) - 0x20;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 3) >> 0x1C)) >> 4;
}
