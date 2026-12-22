/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200136c();                   /* extern */
M2C_UNK func_02007f28(); /* extern */
M2C_UNK func_0200897c(); /* extern */
s32 func_0200aa84();                          /* extern */
s32 func_0200ab08();                          /* extern */
extern M2C_UNK data_020c1a88;
extern M2C_UNK data_020c1af8;
extern M2C_UNK data_020c1b0c;
extern M2C_UNK data_021a0a6c;

void func_020399c8(void *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;

    func_0200136c(&data_020c1a88);
    temp_r6   = M2C_FIELD(arg0, s16 *, 0x16C) | 8;
    temp_r5   = func_0200aa84(arg0 + 0xC8);
    temp_r5_2 = func_0200ab08(arg0 + 0xC8);
    func_0200897c(temp_r6, &data_020c1af8, temp_r5 << 7, arg1 << 0xD, 0x2000, 1);
    func_02007f28(&data_021a0a6c, temp_r6, &data_020c1b0c, temp_r5_2 << 5, arg1 << 5, 0x20);
}
