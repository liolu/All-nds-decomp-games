#include "m2c.h"

M2C_UNK func_0202ab44();       /* extern */
extern M2C_UNK data_020e4ad4;

void *func_020393d4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e4ad4;
    func_0202ab44(arg0 + 0xC, 0, 0x80);
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    return arg0;
}
