#include "m2c.h"

M2C_UNK func_01ff9694();                         /* extern */
M2C_UNK func_0209a0c8();                   /* extern */
extern M2C_UNK data_020e7348;
extern M2C_UNK data_020e7370;
extern M2C_UNK data_020e7380;

void func_02005214(s32 arg0) {
    func_0209a0c8(&data_020e7348);
    func_0209a0c8(&data_020e7370);
    func_01ff9694(arg0);
    func_0209a0c8(&data_020e7348);
    func_0209a0c8(&data_020e7380);
    func_01ff9694(arg0 + 8);
    func_0209a0c8(&data_020e7348);
}
