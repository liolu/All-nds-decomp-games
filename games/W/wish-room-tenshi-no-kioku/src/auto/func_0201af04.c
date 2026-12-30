#include "m2c.h"

M2C_UNK func_020078f8();                   /* extern */
M2C_UNK func_0201b62c();                         /* extern */
M2C_UNK func_02089a44();                         /* extern */
extern M2C_UNK data_020fdf08;

void func_0201af04(s32 arg0) {
    func_02089a44(arg0 + 0x28);
    func_0201b62c(arg0);
    func_020078f8(&data_020fdf08);
}
