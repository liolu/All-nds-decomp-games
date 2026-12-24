#include "m2c.h"

M2C_UNK func_02006618(); /* extern */
M2C_UNK func_02099650();            /* extern */
extern M2C_UNK data_02113530;

void func_02099660(void) {
    func_02006618(&data_02113530, 0, 0x64);
    func_02099650(0x10, 0xFF);
    func_02099650(0x11, 0xFF);
    func_02099650(0x12, 0xFF);
    func_02099650(0x13, 0xFF);
}
