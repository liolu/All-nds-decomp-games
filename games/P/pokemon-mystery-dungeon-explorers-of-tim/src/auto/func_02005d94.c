#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
M2C_UNK func_02005d78();                   /* extern */
extern M2C_UNK data_020a5a44;
extern M2C_UNK data_0229c2c8;

void func_02005d94(void) {
    func_02002b88(&data_020a5a44);
    func_02005d78(&data_0229c2c8);
    func_02002d6c(&data_020a5a44);
}
