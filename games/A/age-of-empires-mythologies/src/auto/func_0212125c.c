/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212125c(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        *M2C_FIELD(arg0, s8 **, 4) = arg1;
        M2C_FIELD(arg0, s32 *, 0)  = (s32) (M2C_FIELD(arg0, s32 *, 0) - 1);
    }
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (M2C_FIELD(arg0, s8 **, 4) + 1);
}
