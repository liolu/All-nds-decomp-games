#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
extern M2C_UNK data_0212b844;
extern u16 data_02168f14;

void func_020cd5ac(void) {
    data_02168f14 &= ~7;
    func_01ffa3dc(&data_0212b844, 7);
}
