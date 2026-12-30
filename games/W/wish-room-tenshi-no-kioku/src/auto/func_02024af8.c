#include "m2c.h"

M2C_UNK func_020078f8();                   /* extern */
M2C_UNK func_02024b4c();                         /* extern */
M2C_UNK func_02089a44();                         /* extern */
extern M2C_UNK data_020fdf08;

void func_02024af8(s32 arg0) {
    func_02089a44(arg0 + 0x10);
    func_02024b4c(arg0);
    func_020078f8(&data_020fdf08);
}
