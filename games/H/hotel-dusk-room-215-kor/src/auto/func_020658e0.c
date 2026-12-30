#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_02007a34();          /* extern */
M2C_UNK func_02065624();   /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;

void func_020658e0(M2C_UNK arg0) {
    func_0200791c(&data_020fde48);
    func_02007a34(&data_020fde48, 1);
    func_02065624(arg0, 0, 0);
    func_02005f20(&data_020fddd4, 0);
}
