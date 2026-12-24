/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f4c();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov050_022271e4();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov050_022271a0(s32 arg0) {
    if (func_020a6f4c(&data_021ec67c) != 0) {
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
        func_ov050_022271e4(arg0 + 0x5B4);
    }
}
