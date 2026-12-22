#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_02008238(); /* extern */
extern M2C_UNK data_02101024;

void func_02028540(void) {
    func_02006f8c(&data_02101024, 0x80);
    func_02008238(3, &data_02101024, 0, 0x80);
}
