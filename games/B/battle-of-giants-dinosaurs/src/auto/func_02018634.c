/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern u8 data_020ae63e;

void func_02018634(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) data_020ae63e;
}
