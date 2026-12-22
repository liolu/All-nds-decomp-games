#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_02008238(); /* extern */
M2C_UNK func_02034cd0();                     /* extern */
extern M2C_UNK data_0213a540;
extern M2C_UNK data_0213a5c0;

void func_0203466c(void) {
    func_02006f8c(&data_0213a5c0, 0x1C0);
    func_02008238(3, &data_0213a5c0, 0, 0x1C0);
    func_02006f8c(&data_0213a540, 0x80);
    func_02008238(3, &data_0213a540, 0, 0x80);
    func_02034cd0(1);
}
