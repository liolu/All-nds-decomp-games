/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c30e0(void *arg0, s16 *arg1) {
    M2C_FIELD(arg0, s16 *, 0xC2) = (s16) M2C_FIELD(arg0, s16 *, 0xC0);
    M2C_FIELD(arg0, s16 *, 0xC4) = (s16) *arg1;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}
