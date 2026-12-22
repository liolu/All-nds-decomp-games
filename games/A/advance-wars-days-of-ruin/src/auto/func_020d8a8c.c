#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
extern M2C_UNK data_0212c0d8;
extern u16 data_02168f14;

void func_020d8a8c(void) {
    data_02168f14 = (data_02168f14 & ~7) | 6;
    func_01ffa3dc(&data_0212c0d8, 7);
}
