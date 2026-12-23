/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02077ba4(void *arg0, void *arg1) {
    *M2C_FIELD(arg0, s16 **, 8)   = (s16) M2C_FIELD(arg1, s32 *, 0);
    *M2C_FIELD(arg0, s16 **, 0xC) = (s16) M2C_FIELD(arg1, s32 *, 4);
}
