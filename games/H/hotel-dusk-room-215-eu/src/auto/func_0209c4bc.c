#include "m2c.h"

M2C_UNK func_020099b4();                   /* extern */
s32 func_020099f4();                       /* extern */
extern M2C_UNK data_02100d3a;

s32 func_0209c4bc(void) {
    s32 temp_r1;

    func_020099b4(&data_02100d3a);
    temp_r1 = func_020099f4(&data_02100d3a) - 0x20;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 3) >> 0x1C)) >> 4;
}
