#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_02008238(); /* extern */
extern s16 data_02127c80;
extern M2C_UNK data_02128a60;

void func_0202f42c(void) {
    func_02006f8c(&data_02128a60, 0x100);
    func_02008238(3, &data_02128a60, 0, 0x100);
    data_02127c80 = 0;
}
