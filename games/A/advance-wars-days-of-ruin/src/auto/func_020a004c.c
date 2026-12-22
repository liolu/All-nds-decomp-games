#include "m2c.h"

extern void *data_0211fb5c;

void func_020a004c(s8 arg0, s8 arg1) {
    M2C_FIELD(data_0211fb5c, s8 *, 0x34) = arg0;
    M2C_FIELD(data_0211fb5c, s8 *, 0x35) = arg1;
}
