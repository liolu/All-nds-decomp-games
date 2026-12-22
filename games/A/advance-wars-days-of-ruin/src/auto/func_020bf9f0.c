#include "m2c.h"

M2C_UNK func_020bfa08();                            /* extern */
extern M2C_UNK data_0215d890;

void func_020bf9f0(s8 arg0) {
    M2C_FIELD(&data_0215d890, s8 *, 0x12C) = arg0;
    func_020bfa08();
}
