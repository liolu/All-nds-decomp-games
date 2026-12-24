/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov051_02226064(void) {
    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020a841c(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4E3, 0, 0xD2, 1, 1, 1, 1);
}
