#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

void func_020660d4(void) {
    func_0206a48c();
    M2C_FIELD(data_02151434, u16 *, 0x5C) = (u16) (M2C_FIELD(data_02151434, u16 *, 0x5C) | 0x20);
}
