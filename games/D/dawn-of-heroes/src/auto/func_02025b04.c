/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02025b04(void *arg0, s8 arg1) {
    *M2C_FIELD(arg0, s8 **, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8)  = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    M2C_FIELD(arg0, s8 **, 4)  = (s8 *) (M2C_FIELD(arg0, s8 **, 4) + 1);
}
