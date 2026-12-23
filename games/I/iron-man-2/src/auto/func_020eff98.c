/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021b37f4;

void func_020eff98(void *arg0) {
    M2C_FIELD(data_021b37f4, u8 *, 0x11C) = (u8) *M2C_FIELD(arg0, u8 **, 0xC);
}
