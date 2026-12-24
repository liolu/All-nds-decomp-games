#include "m2c.h"

extern void *data_020e9c68;

void func_0201a548(s8 arg0, s8 arg1) {
    M2C_FIELD(data_020e9c68, s8 *, 0xA0B)  = arg1;
    M2C_FIELD(data_020e9c68, s8 *, 0x122E) = arg0;
}
