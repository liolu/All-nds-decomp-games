#include "m2c.h"

M2C_UNK func_01ff9694();                         /* extern */
M2C_UNK func_0209bc04();                   /* extern */
extern M2C_UNK data_020e9e88;
extern M2C_UNK data_020e9eb0;
extern M2C_UNK data_020e9ec0;

void func_020052c0(s32 arg0) {
    func_0209bc04(&data_020e9e88);
    func_0209bc04(&data_020e9eb0);
    func_01ff9694(arg0);
    func_0209bc04(&data_020e9e88);
    func_0209bc04(&data_020e9ec0);
    func_01ff9694(arg0 + 8);
    func_0209bc04(&data_020e9e88);
}
