#include "m2c.h"

M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_02007a44();          /* extern */
M2C_UNK func_02064f10();   /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;

void func_020651cc(M2C_UNK arg0) {
    func_0200792c(&data_020fdf08);
    func_02007a44(&data_020fdf08, 1);
    func_02064f10(arg0, 0, 0);
    func_02005f30(&data_020fde94, 0);
}
