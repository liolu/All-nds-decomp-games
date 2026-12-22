#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_02008238(); /* extern */
extern M2C_UNK data_02128bdc;
extern M2C_UNK data_02129ea0;

void func_0203170c(void) {
    func_02006f8c(&data_02128bdc, 0x12C0);
    func_02008238(3, &data_02128bdc, 0, 0x12C0);
    func_02006f8c(&data_02129ea0, 0xF0);
    func_02008238(3, &data_02129ea0, 0, 0xF0);
}
