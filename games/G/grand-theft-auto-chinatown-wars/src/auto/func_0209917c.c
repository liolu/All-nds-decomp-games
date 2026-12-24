/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020990f0();               /* extern */

void func_0209917c(void *arg0) {
    s32 sp0;

    sp0 = (((s16) M2C_FIELD(arg0, s16 *, 0xA) >> 8) + 1) << 8;
    func_020990f0(arg0, &sp0);
}
