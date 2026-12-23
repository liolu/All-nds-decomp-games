/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffd6cc();                      /* extern */

void func_0201cc88(void *arg0, void *arg1) {
    s32 sp0;

    M2C_FIELD(arg1, s32 *, 0) = func_01ffd6cc(M2C_FIELD(arg0, s32 *, 0x48) - 0x40000, &sp0);
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg1, s32 *, 8) = (s32) (0 - sp0);
}
