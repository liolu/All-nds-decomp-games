#include "m2c.h"

M2C_UNK func_01ff9694();                         /* extern */
M2C_UNK func_0209a0c0();                   /* extern */
extern M2C_UNK data_020e7168;
extern M2C_UNK data_020e7190;
extern M2C_UNK data_020e71a0;

void func_0200522c(s32 arg0) {
    func_0209a0c0(&data_020e7168);
    func_0209a0c0(&data_020e7190);
    func_01ff9694(arg0);
    func_0209a0c0(&data_020e7168);
    func_0209a0c0(&data_020e71a0);
    func_01ff9694(arg0 + 8);
    func_0209a0c0(&data_020e7168);
}
