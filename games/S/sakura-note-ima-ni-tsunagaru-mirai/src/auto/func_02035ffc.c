#include "m2c.h"

M2C_UNK func_0200f468();     /* extern */
extern M2C_UNK data_020941d4;
extern M2C_UNK data_020941e8;
extern M2C_UNK data_020941fc;
extern M2C_UNK data_02094210;

void func_02035ffc(s32 arg0, s32 arg1) {
    func_0200f468(&data_020941e8, arg1 + 0x14, 0x14);
    func_0200f468(&data_020941d4, arg1, 0x14);
    func_0200f468(&data_020941fc, arg1 + 0x28, 0x14);
    func_0200f468(&data_02094210, arg1 + 0x3C, 0x14);
}
