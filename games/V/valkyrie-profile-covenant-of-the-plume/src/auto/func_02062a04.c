#include "m2c.h"

extern void **data_020b8bc4;
extern void **data_020b8bc8;
extern void **data_020b8bcc;

void func_02062a04(void) {
    M2C_FIELD(*data_020b8bc4, M2C_UNK(**)(), 0x68)(data_020b8bc4);
    M2C_FIELD(*data_020b8bcc, M2C_UNK(**)(), 0x68)(data_020b8bcc);
    M2C_FIELD(*data_020b8bc8, M2C_UNK(**)(), 0x68)(data_020b8bc8);
}
