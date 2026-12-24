/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205eaac();
s32 func_02035f3c();
void func_02022ad8();
extern M2C_UNK data_0215a7d4;
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_021e1110;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020367bc(s32 arg0, s32 arg1) {
    u32 var_r1;

    if ((M2C_FIELD(arg0, u8 *, 0x212) == 0) && (arg1 != 0) &&
        (arg0 == *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))))) {
        func_0205eaac((s32) &data_021e1110, 1);
    }
    var_r1 = arg1 + M2C_FIELD(arg0, u8 *, 0x212);
    if (var_r1 >= (u32) M2C_FIELD(&data_0215a7d4, u32 *, 0x4C)) {
        var_r1 = M2C_FIELD(&data_0215a7d4, u32 *, 0x4C);
    }
    M2C_FIELD(arg0, u8 *, 0x212) = (u8) var_r1;
    if ((M2C_FIELD(arg0, u8 *, 0x212) != 0) && (func_02035f3c(arg0) != 0)) {
        func_02022ad8((s32) &data_021de1d8, func_02035f3c(arg0) + 0x212);
    }
}
