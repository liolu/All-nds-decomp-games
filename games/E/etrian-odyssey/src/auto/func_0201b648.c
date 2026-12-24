#include "m2c.h"

extern void *data_020e9c68;

void func_0201b648(u8 arg0, s8 arg1) {
    if (M2C_FIELD(data_020e9c68, u8 *, 0xA0D) == arg0) {
        return;
    }
    M2C_FIELD(data_020e9c68, u8 *, 0xA0D) = arg0;
    M2C_FIELD(data_020e9c68, s8 *, 0xA0E) = 0;
    M2C_FIELD(data_020e9c68, s8 *, 0xA0F) = arg1;
}
