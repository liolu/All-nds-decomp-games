/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02018300(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 4);
}
