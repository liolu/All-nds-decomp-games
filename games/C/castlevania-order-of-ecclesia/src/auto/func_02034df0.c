#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_02008238(); /* extern */
extern s32 data_0213a7a0;
extern M2C_UNK data_0213a7c0;

void func_02034df0(void) {
    data_0213a7a0 = 0;
    func_02006f8c(&data_0213a7c0, 0x4000);
    func_02008238(3, &data_0213a7c0, 0, 0x4000);
}
