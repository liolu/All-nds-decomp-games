#include "m2c.h"

extern void *data_02128690;

void func_020b1c44(s16 arg0, s16 arg1) {
    M2C_FIELD(data_02128690, s16 *, 0x20) = arg0;
    M2C_FIELD(data_02128690, s16 *, 0x22) = arg1;
}
