#include "m2c.h"

extern void *data_02128690;

void func_020b26dc(void) {
    M2C_FIELD(data_02128690, u8 *, 0x26) = (u8) (M2C_FIELD(data_02128690, u8 *, 0x26) - 1);
}
