/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020d0220(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x254) = (s32) M2C_FIELD(arg1, s32 *, 4);
}
